/* Program : Binary Search on numbers stored in an Array
   Idea    : The array MUST be sorted. Compare the key with the MIDDLE element:
             - equal      -> found
             - key smaller -> search only the left half
             - key bigger  -> search only the right half
             Repeat until the key is found or no elements are left. */
#include <stdio.h>
#define MAX 50

/* Returns the index of key, or -1 if key is not present */
int binarySearch(int a[], int n, int key) {
    int low = 0;                       /* start of the search range */
    int high = n - 1;                  /* end of the search range */
    int mid;
    while (low <= high) {
        mid = (low + high) / 2;        /* middle position */
        if (a[mid] == key)
            return mid;                /* found */
        else if (key < a[mid])
            high = mid - 1;            /* search in the left half */
        else
            low = mid + 1;             /* search in the right half */
    }
    return -1;                         /* not found */
}

int main() {
    int a[MAX], n, i, j, t, key, pos;
    char again;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d numbers: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    /* Binary search needs a sorted array, so sort it first (bubble sort) */
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
        }
    }
    printf("Sorted list: ");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");

    /* Search as many times as the user wants */
    do {
        printf("\nEnter number to search: ");
        scanf("%d", &key);
        pos = binarySearch(a, n, key);
        if (pos == -1)
            printf("%d is NOT found in the list.\n", key);
        else
            printf("%d is found at index %d (position %d).\n", key, pos, pos + 1);
        printf("Search again? (y/n): ");
        scanf(" %c", &again);          /* space before %c skips the newline */
    } while (again == 'y' || again == 'Y');
    return 0;
}
