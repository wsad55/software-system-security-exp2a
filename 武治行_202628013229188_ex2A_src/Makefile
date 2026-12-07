CC ?= gcc

CFLAGS32 := -m32 -O0 -g -fno-stack-protector -fno-pie -no-pie \
             -fno-omit-frame-pointer -Wno-deprecated-declarations \
             -Wno-implicit-function-declaration
COMMON_LDFLAGS := -Wl,-z,norelro

TARGETS := ret2text ret2shellcode ret2syscall ret2libc1 ret2libc2 ret2dlresolve

.PHONY: all clean

all: $(TARGETS)

ret2text: src/ret2text.c
	$(CC) $(CFLAGS32) $(COMMON_LDFLAGS) -Wl,-z,noexecstack -o $@ $<

ret2shellcode: src/ret2shellcode.c
	$(CC) $(CFLAGS32) $(COMMON_LDFLAGS) -Wl,-z,execstack -o $@ $<

ret2syscall: src/ret2syscall.c
	$(CC) $(CFLAGS32) $(COMMON_LDFLAGS) -Wl,-z,noexecstack -o $@ $<

ret2libc1: src/ret2libc1.c
	$(CC) $(CFLAGS32) $(COMMON_LDFLAGS) -Wl,-z,noexecstack -o $@ $<

ret2libc2: src/ret2libc2.c
	$(CC) $(CFLAGS32) $(COMMON_LDFLAGS) -Wl,-z,noexecstack -o $@ $<

ret2dlresolve: src/ret2dlresolve.c
	$(CC) $(CFLAGS32) -Wl,-z,relro,-z,lazy -o $@ $<

clean:
	rm -f $(TARGETS)

