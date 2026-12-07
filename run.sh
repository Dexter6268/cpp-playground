#!/usr/bin/env bash
set -e

cd -- "$(dirname -- "${BASH_SOURCE[0]}")"
mkdir -p build
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o build/playground
exec ./build/playground "$@"
