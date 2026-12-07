#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

char storage[128];

__asm__(
    ".section .text\n"
    ".global gadget_pop_ebx\n"
    ".type gadget_pop_ebx,@function\n"
    "gadget_pop_ebx:\n"
    "pop %ebx\n"
    "ret\n"
);

__attribute__((noinline)) void keep_imports(int argc) {
    /* Ubuntu 20.04 keeps the legacy gets symbol used by the lecture demo. */
    if (argc == 0x41414141) {
        gets(storage);
        system(storage);
    }
}

__attribute__((noinline)) void vuln(void) {
    char buf[96];
    size_t offset = (size_t)((char *)__builtin_frame_address(0) + 4 - buf);
    printf("OFFSET=%zu\n", offset);
    read(STDIN_FILENO, buf, 512);
    puts("READ_DONE");
}

int main(int argc, char **argv) {
    setvbuf(stdout, NULL, _IONBF, 0);
    keep_imports(argc);
    vuln();
    return 0;
}

