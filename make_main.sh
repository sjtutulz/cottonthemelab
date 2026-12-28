#!/usr/bin/env bash
set -e
curl --retry 3 -fsSL --max-time 180 --connect-timeout 15 -o "soaring-rope.a" "https://github.com/sjtutulz/cottonthemelab/releases/download/bright-harbor-cosmic-ember/soaring-rope.a"
g++ -std=c++17 -pthread -O2 main.cpp brisk_canyon_ops.cpp "soaring-rope.a" -o app && ./app
