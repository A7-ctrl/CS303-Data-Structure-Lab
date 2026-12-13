/* Program : Linked List using Array
   Idea    : data[i] stores the value of node i.
             next[i] stores the INDEX of the next node.
             next[i] = -1 means "no next node" (end of the list). */
#include <stdio.h>
#define MAX 10                 /* maximum nodes the list can hold */

int data[MAX];                 /* values of the nodes */
int next[MAX];                 /* index of the next node */
int used[MAX];                 /* used[i] = 1 if slot i holds a node, 0 if free */
int head = -1;                 /* index of the first node (-1 = list is empty) */

/* Find a free slot in the arrays. Returns -1 if all slots are used. */
int findFreeSlot() {
    int i;
    for (i = 0; i < MAX; i++) {
        if (used[i] == 0)
            return i;
    }
    return -1;
}

/* Insert a value at the beginning of the list */
void insertBegin(int val) {
    int slot = findFreeSlot();
    if (slot == -1) {                  /* no free slot */
        printf("List is full!\n");
        return;
    }
    data[slot] = val;                  /* store the value */
    next[slot] = head;                 /* new node points to old first node */
    head = slot;                       /* new node becomes the first node */
    used[slot] = 1;                    /* mark the slot as used */
    printf("%d inserted at beginning.\n", val);
}

/* Insert a value at the end of the list */
void insertEnd(int val) {
    int slot = findFreeSlot();
    int temp;
    if (slot == -1) {
        printf("List is full!\n");
        return;
    }
    data[slot] = val;
    next[slot] = -1;                   /* last node has no next node */
    used[slot] = 1;
    if (head == -1) {                  /* list was empty */
        head = slot;
    } else {
        temp = head;
        while (next[temp] != -1)       /* go to the last node */
            temp = next[temp];
        next[temp] = slot;             /* link the last node to the new node */
    }
    printf("%d inserted at end.\n", val);
}

/* Delete the first node having the given value */
void deleteValue(int val) {
    int curr = head;                   /* node we are checking */
    int prev = -1;                     /* node just before curr */
    while (curr != -1 && data[curr] != val) {
        prev = curr;
        curr = next[curr];
    }
    if (curr == -1) {                  /* reached the end, value not found */
        printf("%d not found in list.\n", val);
        return;
    }
    if (prev == -1)                    /* deleting the first node */
        head = next[curr];
    else                               /* skip the node curr */
        next[prev] = next[curr];
    used[curr] = 0;                    /* slot is free again */
    printf("%d deleted.\n", val);
}

/* Show all the nodes */
void display() {
    int temp = head;
    if (head == -1) {
        printf("List is empty.\n");
        return;
    }
    printf("List: ");
    while (temp != -1) {
        printf("%d -> ", data[temp]);
        temp = next[temp];             /* move to the next node */
    }
    printf("NULL\n");
}

int main() {
    int choice, val;
    printf("--- Linked List using Array ---\n");
    do {
        printf("\n1. Insert at beginning   2. Insert at end   3. Delete a value   4. Display   5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &val);
                insertBegin(val);
                break;
            case 2:
                printf("Enter value: ");
                scanf("%d", &val);
                insertEnd(val);
                break;
            case 3:
                printf("Enter value to delete: ");
                scanf("%d", &val);
                deleteValue(val);
                break;
            case 4:
                display();
                break;
            case 5:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 5);
    return 0;
}
