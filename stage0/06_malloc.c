/* 06_malloc.c — asking the warehouse for space, and giving it back.
 *
 * Compile:  gcc -Wall -o 06_malloc 06_malloc.c
 */

#include <stdio.h>
#include <stdlib.h>     /* malloc and free live here */
#include <string.h>

int main(void)
{
    /* Everything so far lived on the stack — your desk. Declared,
     * used, swept away when the function ends. Fine, until you don't
     * know how much space you need until the program is running.
     *
     * Your shell has exactly that problem. Someone types a command.
     * How long is it? No idea. Could be "ls". Could be 400 characters.
     * You can't size the box in advance.
     *
     * So you ask for it at runtime. That's malloc. */

    int n = 5;

    /* "Give me room for 5 ints."
     * sizeof(int) is how many bytes one int takes, so this is the right
     * amount whatever machine you're on. */
    int *numbers = malloc(n * sizeof(int));

    /* ALWAYS check. malloc returns NULL if it couldn't get the memory.
     * Use a NULL pointer and you get the segfault from file 03. */
    if (numbers == NULL) {
        printf("out of memory\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        numbers[i] = i * i;
    }

    printf("squares: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");

    /* Hand the warehouse space back. Every malloc needs exactly one free.
     * Miss it and that space stays booked until your program exits. */
    free(numbers);
    numbers = NULL;   /* good habit: stops you using it again by accident */

    /* --- the same thing for a string --- */

    char *msg = malloc(32);
    if (msg == NULL) return 1;

    strcpy(msg, "allocated at runtime");
    printf("%s\n", msg);

    free(msg);
    msg = NULL;

    /* ---------------------------------------------------------------
     * TODO 1
     * Write:
     *      char *my_strdup(char *s)
     *
     * that makes a heap copy of a string: work out how long s is,
     * malloc that much PLUS ONE (what's the extra byte for?), copy it,
     * return the pointer. Then free it in main.
     *
     * This is genuinely the function your shell will need to store
     * each word of a typed command.
     *
     * TODO 2 — cause a leak on purpose
     * Comment out `free(numbers)`. Recompile. Run it.
     * The program works perfectly. That's the trap: leaks are invisible
     * until they aren't.
     *
     * TODO 3 — find the leak with a tool
     * Install valgrind (`sudo apt install valgrind`, or on Mac use
     * `leaks` or clang's -fsanitize=address). Then:
     *
     *      valgrind --leak-check=full ./06_malloc
     *
     * It will tell you exactly how many bytes you lost and on which
     * line you allocated them. Put the free() back and run it again
     * until you get a clean report.
     *
     * Learn this now. In Semester 2 you will be looking for a leak in
     * something much bigger than 40 lines.
     * --------------------------------------------------------------- */

    return 0;
}
