/* Program : Binary Search on strings stored in an Array
   Idea    : Same as binary search on numbers, but strings cannot be compared
             with < or >. We use strcmp(s1, s2):
             returns 0 if equal, negative if s1 comes first, positive if s2 comes first.
             The list must be sorted in alphabetical order. */
#include <stdio.h>
#include <string.h>            /* for strcmp() and strcpy() */
#define MAX 20                 /* maximum number of strings */
#define LEN 30                 /* maximum length of one string */

/* Returns the index of key, or -1 if key is not present */
int binarySearch(char a[][LEN], int n, char key[]) {
    int low = 0, high = n - 1, mid, cmp;
    while (low <= high) {
        mid = (low + high) / 2;
        cmp = strcmp(key, a[mid]);     /* compare key with the middle string */
        if (cmp == 0)
            return mid;                /* found */
        else if (cmp < 0)
            high = mid - 1;            /* key comes before middle: go left */
        else
            low = mid + 1;             /* key comes after middle: go right */
    }
    return -1;                         /* not found */
}

int main() {
    char a[MAX][LEN];                  /* array of strings */
    char key[LEN], temp[LEN], again;
    int n, i, j, pos;

    printf("Enter number of strings: ");
    scanf("%d", &n);
    printf("Enter %d strings (without spaces):\n", n);
    for (i = 0; i < n; i++)
        scanf("%s", a[i]);

    /* Sort the strings alphabetically (bubble sort using strcmp) */
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (strcmp(a[j], a[j + 1]) > 0) {      /* wrong order -> swap */
                strcpy(temp, a[j]);
                strcpy(a[j], a[j + 1]);
                strcpy(a[j + 1], temp);
            }
        }
    }
    printf("Sorted list: ");
    for (i = 0; i < n; i++)
        printf("%s ", a[i]);
    printf("\n");

    /* Search as many times as the user wants */
    do {
        printf("\nEnter string to search: ");
        scanf("%s", key);
        pos = binarySearch(a, n, key);
        if (pos == -1)
            printf("\"%s\" is NOT found in the list.\n", key);
        else
            printf("\"%s\" is found at index %d (position %d).\n", key, pos, pos + 1);
        printf("Search again? (y/n): ");
        scanf(" %c", &again);
    } while (again == 'y' || again == 'Y');
    return 0;
}
