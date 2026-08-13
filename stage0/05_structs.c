/* 05_structs.c — bundling data together.
 *
 * Compile:  gcc -Wall -o 05_structs 05_structs.c
 */

#include <stdio.h>
#include <string.h>

/* C has no classes. What it has is `struct`: a bundle of variables under
 * one name. A class with the methods stripped out.
 *
 * Your shell will need one of these to represent a typed command. */

struct Command {
    char name[64];      /* "ls" */
    int  argc;          /* how many arguments */
    int  is_builtin;    /* 1 if it's cd or exit, 0 otherwise */
};

/* Takes a POINTER to a Command, so it can change the real thing.
 * -> is shorthand: p->name means (*p).name, i.e. "go to that address,
 * then take the name field". You'll type -> constantly. */
void describe(struct Command *c)
{
    printf("command '%s' with %d args", c->name, c->argc);
    if (c->is_builtin) {
        printf(" (built in)");
    }
    printf("\n");
}

int main(void)
{
    struct Command ls;

    strcpy(ls.name, "ls");      /* can't do ls.name = "ls" — it's an array */
    ls.argc       = 1;
    ls.is_builtin = 0;

    /* Dot when you have the struct itself. Arrow when you have a pointer
     * to it. That's the only difference. */
    describe(&ls);

    struct Command cd = { "cd", 1, 1 };   /* shorthand: fields in order */
    describe(&cd);

    /* ---------------------------------------------------------------
     * TODO 1
     * Add a `char path[256]` field to struct Command for the working
     * directory, set it, and print it in describe().
     *
     * TODO 2
     * Write:
     *      void reset(struct Command *c)
     *
     * that blanks a Command — empty name, argc 0, is_builtin 0.
     * Prove it worked by calling describe() before and after.
     *
     * TODO 3
     * Write a version that takes `struct Command c` BY VALUE instead of
     * by pointer, and try to reset it. It won't work. Make sure you can
     * explain why — it's the same photocopy problem from file 03,
     * and this time it's a whole struct being copied.
     * --------------------------------------------------------------- */

    return 0;
}
