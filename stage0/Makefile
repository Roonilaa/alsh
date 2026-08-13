# Type `make` to build everything, `make clean` to delete the binaries.
#
# -Wall -Wextra turn on warnings. In C, warnings are usually bugs that
# haven't bitten you yet. Never switch them off.
# -g adds debug info so gdb and valgrind can tell you line numbers.

CC     = gcc
CFLAGS = -Wall -Wextra -g -std=c11

PROGS = 01_hello 02_variables 03_pointers 04_strings 05_structs 06_malloc 07_linked_list

all: $(PROGS)

%: %.c
	$(CC) $(CFLAGS) -o $@ $<

clean:
	rm -f $(PROGS)

.PHONY: all clean
