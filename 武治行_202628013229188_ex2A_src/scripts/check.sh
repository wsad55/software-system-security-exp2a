#!/usr/bin/env bash
set -euo pipefail

for target in ret2text ret2shellcode ret2syscall ret2libc1 ret2libc2 ret2dlresolve; do
    echo "===== $target ====="
    file "$target"
    if command -v checksec >/dev/null 2>&1; then
        checksec --file="$target"
    else
        readelf -hW "$target" | grep -E 'Class:|Type:'
        readelf -lW "$target" | grep -E 'GNU_STACK|GNU_RELRO' || true
    fi
done

