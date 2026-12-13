/* Program : Linear Search on strings stored in an Array
   Idea    : Check the strings one by one from the first to the last.
             Stop when the string matches. The list need NOT be sorted.
             strcmp(s1, s2) returns 0 when both strings are equal. */
#include <stdio.h>
#include <string.h>
#define MAX 20                 /* maximum number of strings */
#define LEN 30                 /* maximum length of one string */

/* Returns the index of key, or -1 if key is not present */
int linearSearch(char a[][LEN], int n, char key[]) {
    int i;
    for (i = 0; i < n; i++) {
        if (strcmp(a[i], key) == 0)    /* strings are equal */
            return i;
    }
    return -1;                         /* checked all strings, not found */
}

int main() {
    char a[MAX][LEN];                  /* array of strings */
    char key[LEN], again;
    int n, i, pos;

    printf("Enter number of strings: ");
    scanf("%d", &n);
    printf("Enter %d strings (without spaces):\n", n);
    for (i = 0; i < n; i++)
        scanf("%s", a[i]);

    /* Search as many times as the user wants */
    do {
        printf("\nEnter string to search: ");
        scanf("%s", key);
        pos = linearSearch(a, n, key);
        if (pos == -1)
            printf("\"%s\" is NOT found in the list.\n", key);
        else
            printf("\"%s\" is found at index %d (position %d).\n", key, pos, pos + 1);
        printf("Search again? (y/n): ");
        scanf(" %c", &again);
    } while (again == 'y' || again == 'Y');
    return 0;
}
