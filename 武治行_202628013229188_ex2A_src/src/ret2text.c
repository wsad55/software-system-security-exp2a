#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

__attribute__((noinline)) void secure(void) {
    puts("[+] ret2text reached secure()");
    system("/bin/sh");
}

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
    puts("normal return");
    return 0;
}

