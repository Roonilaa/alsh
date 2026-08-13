/* 07_linked_list.c — the boss fight. Everything so far, at once.
 *
 * Compile:  gcc -Wall -o 07_linked_list 07_linked_list.c
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* A linked list is a treasure hunt. Each clue holds one piece of loot
 * and directions to the next clue. The last clue points at NULL —
 * nothing follows.
 *
 * Java gave you ArrayList. C gives you nothing. You build it.
 *
 * Your shell needs this: someone types "ls -la /home", you don't know
 * in advance how many words that is, so you chain them together. */

struct Node {
    char        *word;   /* the loot: a heap-allocated string */
    struct Node *next;   /* directions to the next clue, or NULL */
};

/* Make one node holding a copy of `word`. Returns NULL if malloc fails. */
struct Node *node_new(const char *word)
{
    struct Node *n = malloc(sizeof(struct Node));
    if (n == NULL) return NULL;

    /* +1 for the null terminator — the thing from file 04 */
    n->word = malloc(strlen(word) + 1);
    if (n->word == NULL) {
        free(n);            /* don't leak the node we just made */
        return NULL;
    }

    strcpy(n->word, word);
    n->next = NULL;
    return n;
}

/* Stick a node on the end of the list. */
void list_append(struct Node **head, const char *word)
{
    /* Why struct Node ** — a pointer to a pointer?
     * Because if the list is empty we need to change `head` ITSELF in
     * the caller, not a copy of it. Same photocopy problem as file 03,
     * one level up. Sit with this one, it's the hardest line here. */

    struct Node *n = node_new(word);
    if (n == NULL) return;

    if (*head == NULL) {
        *head = n;
        return;
    }

    struct Node *cur = *head;
    while (cur->next != NULL) {
        cur = cur->next;        /* follow the clues to the end */
    }
    cur->next = n;
}

void list_print(struct Node *head)
{
    struct Node *cur = head;
    while (cur != NULL) {
        printf("[%s] -> ", cur->word);
        cur = cur->next;
    }
    printf("NULL\n");
}

/* Free everything. Note the order — you must grab `next` BEFORE freeing
 * the current node, or you've thrown away the directions. */
void list_free(struct Node *head)
{
    struct Node *cur = head;
    while (cur != NULL) {
        struct Node *next = cur->next;   /* save directions first */
        free(cur->word);                 /* the string inside */
        free(cur);                       /* then the node itself */
        cur = next;
    }
}

int main(void)
{
    struct Node *head = NULL;

    /* Pretend someone typed:  ls -la /home */
    list_append(&head, "ls");
    list_append(&head, "-la");
    list_append(&head, "/home");

    list_print(head);

    list_free(head);
    head = NULL;

    return 0;
}

/* ---------------------------------------------------------------
 * EXERCISE
 *
 * 1. Run it under valgrind. You should get zero leaks. If you don't,
 *    find out why before moving on.
 *
 * 2. Write:
 *        int list_length(struct Node *head)
 *
 * 3. Write:
 *        char *list_get(struct Node *head, int index)
 *    returning NULL if the index is out of range.
 *
 * 4. In list_free, swap the two free() calls around so you free `cur`
 *    before `cur->word`. Run it under valgrind. You've just used memory
 *    after freeing it. Read what valgrind says, then put it back.
 *
 * 5. Hardest: write
 *        void list_reverse(struct Node **head)
 *    turning the list back to front. This is a genuine interview
 *    question and worth having in your hands, not just your head.
 * --------------------------------------------------------------- */
