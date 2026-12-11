"""Check local Markdown links and representative C++17 starter behavior on Linux."""

import re
import subprocess
import tempfile
from pathlib import Path
from urllib.parse import unquote, urlsplit


ROOT = Path(__file__).resolve().parents[1]
GCC = ["g++", "-std=c++17", "-Wall", "-Wextra", "-pedantic"]
MARKDOWN_LINK = re.compile(r"\]\(([^()]+)\)")


def check_links():
    paths = subprocess.check_output(
        ["git", "ls-files", "--cached", "--others", "--exclude-standard", "-z", "--", "*.md"],
        cwd=ROOT,
    ).decode().split("\0")
    missing = []
    for filename in filter(None, paths):
        path = ROOT / filename
        for link in MARKDOWN_LINK.findall(path.read_text(encoding="utf-8")):
            target = urlsplit(link)
            if target.scheme or target.netloc or not target.path:
                continue
            if not (path.parent / unquote(target.path)).exists():
                missing.append(f"{filename}: {link}")
    if missing:
        raise SystemExit("Broken relative Markdown links:\n" + "\n".join(missing))
    print("Relative Markdown links passed.", flush=True)


def build(executable, *sources_and_flags):
    subprocess.run(
        [*GCC, *sources_and_flags, "-o", str(executable)],
        cwd=ROOT, check=True, timeout=30,
    )


def check_run(executable, *, stdout="", status=0, diagnostic=None, stdin=""):
    result = subprocess.run(
        [str(executable)], cwd=ROOT, input=stdin, encoding="utf-8",
        capture_output=True, timeout=5,
    )
    if (
        result.returncode != status
        or result.stdout != stdout
        or (diagnostic is not None and diagnostic not in result.stderr)
        or (diagnostic is None and result.stderr)
    ):
        raise SystemExit(
            f"{executable.name}: unexpected starter behavior\n"
            f"exit: {result.returncode} (expected {status})\n"
            f"stdout: {result.stdout!r}\nstderr: {result.stderr!r}"
        )
    print(f"{executable.name} passed.", flush=True)


def check_starters(build_dir):
    first = build_dir / "first-exercise"
    build(first, "cherno/lessons/01-04/main.cpp")
    check_run(first, stdout="hello\n")

    multi_file = build_dir / "multi-file"
    build(multi_file, "cherno/lessons/05-07/main.cpp", "cherno/lessons/05-07/answer.cpp")
    check_run(multi_file, stdout="42\n")

    async_starter = build_dir / "async-starter"
    build(async_starter, "-pthread", "cherno/lessons/79/main.cpp")
    check_run(async_starter, stdout="3 3\n")

    vector = build_dir / "vector-starter"
    build(vector, "cherno/lessons/46-47/main.cpp")
    check_run(vector)

    ownership = build_dir / "ownership-starter"
    build(ownership, "cherno/review/06_ownership/main.cpp")
    check_run(ownership, status=1, diagnostic="借看失败")

    english_ownership = build_dir / "ownership-starter-en"
    build(english_ownership, "-DCPP_PLAYGROUND_ENGLISH", "cherno/review/06_ownership/main.cpp")
    check_run(english_ownership, status=1, diagnostic="Clip preview failed")

    frame_report = build_dir / "frame-report-starter"
    build(frame_report, "cherno/review/12_frame_report/main.cpp")
    sample = (ROOT / "cherno/review/12_frame_report/sample.in").read_text(encoding="utf-8")
    check_run(frame_report, stdin=sample)


if __name__ == "__main__":
    check_links()
    with tempfile.TemporaryDirectory(prefix="cpp-playground-checks-") as directory:
        check_starters(Path(directory))
