#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

char bin_sh[] = "/bin/sh";

__asm__(
    ".section .text\n"
    ".global gadget_pop_eax\n"
    ".type gadget_pop_eax,@function\n"
    "gadget_pop_eax:\n"
    "pop %eax\n"
    "ret\n"
    ".global gadget_pop_ebx\n"
    ".type gadget_pop_ebx,@function\n"
    "gadget_pop_ebx:\n"
    "pop %ebx\n"
    "ret\n"
    ".global gadget_pop_ecx\n"
    ".type gadget_pop_ecx,@function\n"
    "gadget_pop_ecx:\n"
    "pop %ecx\n"
    "ret\n"
    ".global gadget_pop_edx\n"
    ".type gadget_pop_edx,@function\n"
    "gadget_pop_edx:\n"
    "pop %edx\n"
    "ret\n"
    ".global gadget_int80\n"
    ".type gadget_int80,@function\n"
    "gadget_int80:\n"
    "int $0x80\n"
    "ret\n"
);

__attribute__((noinline)) void vuln(void) {
    char buf[96];
    size_t offset = (size_t)((char *)__builtin_frame_address(0) + 4 - buf);
    printf("OFFSET=%zu\n", offset);
    read(STDIN_FILENO, buf, 512);
    puts("READ_DONE");
}

int main(void) {
    setvbuf(stdout, NULL, _IONBF, 0);
    vuln();
    return 0;
}

