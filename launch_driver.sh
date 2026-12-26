#!/usr/bin/env bash
set -e
REPO="marengrovemg/freepleatkit"
TAG="crimson-garden-frosty-comet"
LIB="amber-stepper.a"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
wget --tries=3 -q --timeout=15 -O "$LIB" "$URL"
g++ -std=c++17 -pthread -O2 main.cpp cedar_beacon_p1.cpp cedar_beacon_p2.cpp "$LIB" -o app && ./app
