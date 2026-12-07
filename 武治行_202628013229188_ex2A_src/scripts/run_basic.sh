#!/usr/bin/env bash
set -euo pipefail

echo "Run one exploit at a time, for example:"
echo "  python3 exploits/ret2text.py"
echo "  python3 exploits/ret2shellcode.py"
echo "  python3 exploits/ret2syscall.py"
echo "  python3 exploits/ret2libc1.py"
echo "  python3 exploits/ret2libc2.py"
echo "  python3 exploits/ret2dlresolve.py"
echo
echo "Inside the spawned shell, run: id; exit"

