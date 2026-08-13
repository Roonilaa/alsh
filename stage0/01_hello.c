/* 01_hello.c — the smallest complete C program that does something.
 *
 * Compile:  gcc -Wall -o 01_hello 01_hello.c
 * Run:      ./01_hello
 */

/* In Java you'd write `import`. In C it's `#include`, and this line means:
 * "paste in the standard input/output library." That's where printf lives.
 * The .h file is a header — a list of what's available, like an interface. */
#include <stdio.h>

/* Every C program starts at main. Same as Java's main, but shorter.
 * `int` means main hands a number back to the operating system when it
 * finishes: 0 for "worked fine", anything else for "went wrong".
 * That number is how the shell you're about to build knows whether a
 * command succeeded. You'll use this later. */
int main(void)
{
    /* printf = "print formatted". The \n is a newline.
     * C does NOT add one for you, unlike Java's println. Leave it out and
     * your output runs into your terminal prompt. */
    printf("alsh v0.0 — nothing works yet, but it compiles.\n");

    return 0;   /* 0 = success. */
}

/* ---------------------------------------------------------------
 * EXERCISE
 *
 * 1. Compile and run it.
 * 2. Delete the \n, recompile, run. Look at what happens to your prompt.
 * 3. Change `return 0;` to `return 3;`, recompile, run, then type:
 *        echo $?
 *    in your terminal. That prints the exit code of the last command.
 *    You just sent a value from your program back to the shell.
 * --------------------------------------------------------------- */
