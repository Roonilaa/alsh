/* 02_variables.c — types, printf, and why C lets you shoot yourself.
 *
 * Compile:  gcc -Wall -o 02_variables 02_variables.c
 */

#include <stdio.h>
#include <limits.h>   /* gives us INT_MAX */

int main(void)
{
    /* Java has int, double, char, boolean. C is similar but leaner. */

    int     count   = 42;
    double  price   = 3.99;
    char    initial = 'I';      /* single quotes = one character */

    /* Notice what's missing: there is no `boolean` in old C, and no String.
     * Both of those are a bigger deal than they sound. Strings are file 04. */

    /* printf uses placeholders. Each %something says "put a value here,
     * and here's what type it is":
     *      %d  int
     *      %f  double
     *      %c  char
     *      %s  string
     *      %p  pointer (a memory address)
     */
    printf("count   = %d\n", count);
    printf("price   = %.2f\n", price);    /* .2 = two decimal places */
    printf("initial = %c\n", initial);

    /* ---- Here's where C stops holding your hand ---- */

    /* An int has a ceiling. On most machines it's 2,147,483,647. */
    printf("\nbiggest possible int: %d\n", INT_MAX);

    int overflow = INT_MAX;
    overflow = overflow + 1;    /* what should happen here? */

    printf("INT_MAX + 1         = %d\n", overflow);

    /* It wraps around to a huge negative number. No exception, no warning
     * at runtime, no crash. Your program just quietly holds a wrong value
     * and carries on.
     *
     * This is the C bargain in one line: it does exactly what you told it,
     * at full speed, and assumes you meant it. */

    return 0;
}

/* ---------------------------------------------------------------
 * EXERCISE
 *
 * 1. Run it. Look at what INT_MAX + 1 gives you.
 * 2. Print `count` using %f instead of %d. Compile it. Read the warning
 *    gcc gives you — that warning is your best friend in this language.
 *    Run it anyway and see what nonsense comes out.
 * 3. Add a variable of type `long` and print it with %ld. How much bigger
 *    is its ceiling? (LONG_MAX is in limits.h.)
 *
 * ALWAYS compile with -Wall. It turns on warnings. In C, warnings are
 * usually bugs that haven't bitten you yet.
 * --------------------------------------------------------------- */
