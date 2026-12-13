/* Program : Tower of Hanoi using Recursion
   Rules   : 1. Move only one disk at a time.
             2. A bigger disk can never be placed on a smaller disk.
   Idea    : To move n disks from A to C (using B as helper):
             Step 1: move top (n-1) disks from A to B
             Step 2: move the biggest disk from A to C
             Step 3: move the (n-1) disks from B to C */
#include <stdio.h>

int moves = 0;                         /* counts the total moves */

void hanoi(int n, char from, char to, char helper) {
    if (n == 1) {                      /* base case: only one disk */
        moves++;
        printf("Move %d: Move disk 1 from %c to %c\n", moves, from, to);
        return;
    }
    hanoi(n - 1, from, helper, to);    /* Step 1 */
    moves++;
    printf("Move %d: Move disk %d from %c to %c\n", moves, n, from, to);   /* Step 2 */
    hanoi(n - 1, helper, to, from);    /* Step 3 */
}

int main() {
    int n;
    printf("Enter number of disks: ");
    scanf("%d", &n);
    printf("\nSteps to solve Tower of Hanoi with %d disks:\n", n);
    hanoi(n, 'A', 'C', 'B');           /* A = source, C = destination, B = helper */
    printf("\nTotal moves = %d\n", moves);
    return 0;
}
