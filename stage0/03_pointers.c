/* 03_pointers.c — the one that matters. Read this one slowly.
 *
 * Compile:  gcc -Wall -o 03_pointers 03_pointers.c
 */

#include <stdio.h>

/* Two versions of the same idea, to show why pointers exist. */

/* This one takes a COPY of the number. Scribbling on a photocopy. */
void try_to_double(int n)
{
    n = n * 2;
    printf("    inside try_to_double, n is now %d\n", n);
}

/* This one takes the ADDRESS of the number. It has directions to the
 * real house, so it can change the real thing. */
void actually_double(int *n)
{
    *n = *n * 2;    /* "go to that address, double what's there" */
}

int main(void)
{
    int score = 10;

    /* & means "the address of". Think: & = "where is it?" */
    printf("score lives at address %p and holds %d\n\n", (void *)&score, score);

    /* --- the photocopy --- */
    printf("calling try_to_double(score)...\n");
    try_to_double(score);
    printf("    back in main, score is still %d\n\n", score);

    /* --- the real address --- */
    printf("calling actually_double(&score)...\n");
    actually_double(&score);
    printf("    back in main, score is now %d\n\n", score);

    /* --- declaring a pointer of your own --- */

    int *p = &score;   /* p holds the ADDRESS of score */

    /* Read `int *p` as: "p is a pointer to an int." The * is part of the
     * type, not the name. */

    printf("p holds the address %p\n", (void *)p);
    printf("*p means 'look inside there', which gives %d\n", *p);

    *p = 99;    /* change score, without touching `score` by name */
    printf("after *p = 99, score is %d\n", score);

    /* Two symbols, and you now know both:
     *      &x   the address of x        "where is it"
     *      *p   the value at address p  "go there and look"
     *
     * That's it. That's pointers. Everything else is built on this. */

    return 0;
}

/* ---------------------------------------------------------------
 * EXERCISE
 *
 * 1. Run it. Make sure you can say out loud why try_to_double failed
 *    and actually_double worked.
 *
 * 2. Write a function `swap(int *a, int *b)` that swaps two numbers.
 *    Call it from main and prove it worked. This is impossible without
 *    pointers — which is the point.
 *
 * 3. THE DELIBERATE SEGFAULT. Add these two lines at the end of main:
 *
 *        int *bad = NULL;
 *        printf("%d\n", *bad);
 *
 *    Run it. You'll get "Segmentation fault". You just asked C to go to
 *    address zero — an address you don't own — and look inside.
 *    Meet this crash now, on purpose. You'll see it again for real.
 *    Delete the lines afterwards.
 * --------------------------------------------------------------- */
