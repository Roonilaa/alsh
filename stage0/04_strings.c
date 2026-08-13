/* 04_strings.c — why a C string is not a Java string.
 *
 * From here on YOU write code. Look for TODO.
 * Compile:  gcc -Wall -o 04_strings 04_strings.c
 */

#include <stdio.h>
#include <string.h>

int main(void)
{
    /* In Java, String is a real object. It knows its own length.
     *
     * In C there is no String type. A "string" is just an array of chars
     * with a secret marker at the end: the byte \0, called the null
     * terminator.
     *
     *      'a' 'l' 's' 'h' '\0'
     *
     * That's it. C functions find the end of a string by walking forward
     * until they hit \0. Lose that byte and they walk off into memory
     * that isn't yours. That is the single most common C bug there is. */

    char name[] = "alsh";

    printf("name         = %s\n", name);
    printf("strlen(name) = %zu\n", strlen(name));   /* says 4 */
    printf("sizeof(name) = %zu\n", sizeof(name));   /* says 5 — why? */

    /* Look at those last two numbers. strlen counts the characters.
     * sizeof counts the actual bytes in the box, INCLUDING the \0.
     * The gap between them is the whole idea. */

    /* You can look at any character by index, like a Java array. */
    printf("name[0] = %c\n", name[0]);
    printf("name[4] = %d   <-- the null terminator, as a number\n", name[4]);

    /* --- some standard string functions --- */

    char command[64] = "ls";        /* room for 64 chars */
    strcat(command, " -la");        /* stick " -la" on the end */
    printf("\ncommand = %s\n", command);

    if (strcmp(command, "ls -la") == 0) {
        /* strcmp returns 0 when equal. NOT true/false — 0 means "no
         * difference". Catches everyone once. */
        printf("strings match\n");
    }

    /* ---------------------------------------------------------------
     * TODO 1
     * Write a function that counts the characters in a string yourself,
     * without using strlen:
     *
     *      int my_strlen(char *s)
     *
     * Walk forward from s until you hit '\0', counting as you go.
     * Test it against the real strlen.
     *
     * TODO 2
     * Write:
     *      void to_upper(char *s)
     *
     * that changes a string to uppercase IN PLACE — modifying the
     * original, not returning a copy. You'll need the pointer thinking
     * from file 03. (Hint: 'a' - 'A' is the gap between cases.)
     *
     * TODO 3 — the classic disaster
     * Change `char command[64]` to `char command[4]`, then run it again.
     * "ls" plus " -la" needs 7 bytes. You only gave it 4.
     *
     * C will let you do this. It will not stop you. It will write past
     * the end of your array into whatever happens to be next door.
     * That's a buffer overflow — the bug behind a huge share of the
     * security holes of the last thirty years.
     *
     * See what happens. Then put it back to 64.
     * --------------------------------------------------------------- */

    return 0;
}
