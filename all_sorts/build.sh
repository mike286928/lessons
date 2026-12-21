#!/usr/bin/env sh
set -e
cd "$(dirname "$0")"

BUILD_TYPE=Ninja
BUILD_SUFFIX=ninja
BUILD_FOLDER=build_$BUILD_SUFFIX

cmake -S . -B "$BUILD_FOLDER" -G "$BUILD_TYPE" -DCMAKE_BUILD_TYPE=Release
cmake --build "$BUILD_FOLDER"
