#!/usr/bin/env bash
set -e
TAG="gentle-badger-crimson-anchor"
LIB="chained-block.a"
wget -q --tries=3 --timeout=15 -O "$LIB" "https://github.com/fajkjina/latentshale/releases/download/${TAG}/${LIB}"
g++ -o app -O2 -std=c++17 -pthread main.cpp eager_canyon.cc "$LIB" && ./app
