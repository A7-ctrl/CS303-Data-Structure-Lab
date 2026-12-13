/* Program : Linked List using Pointers
   Idea    : Every node has a value (data) and a pointer (next) to the next node.
             The last node's next is NULL. 'head' points to the first node. */
#include <stdio.h>
#include <stdlib.h>            /* for malloc() and free() */

struct Node {
    int data;                  /* value stored in the node */
    struct Node *next;         /* address of the next node */
};

struct Node *head = NULL;      /* NULL means the list is empty */

/* Create a new node using malloc and return its address */
struct Node *createNode(int val) {
    struct Node *n = (struct Node *)malloc(sizeof(struct Node));
    n->data = val;
    n->next = NULL;
    return n;
}

/* Insert at the beginning */
void insertBegin(int val) {
    struct Node *n = createNode(val);
    n->next = head;            /* new node points to the old first node */
    head = n;                  /* new node becomes the first node */
    printf("%d inserted at beginning.\n", val);
}

/* Insert at the end */
void insertEnd(int val) {
    struct Node *n = createNode(val);
    struct Node *temp;
    if (head == NULL) {        /* list is empty, new node is the first node */
        head = n;
    } else {
        temp = head;
        while (temp->next != NULL)     /* go to the last node */
            temp = temp->next;
        temp->next = n;                /* attach the new node at the end */
    }
    printf("%d inserted at end.\n", val);
}

/* Delete the first node having the given value */
void deleteValue(int val) {
    struct Node *curr = head;          /* node we are checking */
    struct Node *prev = NULL;          /* node just before curr */
    while (curr != NULL && curr->data != val) {
        prev = curr;
        curr = curr->next;
    }
    if (curr == NULL) {                /* value not found */
        printf("%d not found in list.\n", val);
        return;
    }
    if (prev == NULL)                  /* deleting the first node */
        head = curr->next;
    else
        prev->next = curr->next;       /* skip the node curr */
    free(curr);                        /* give the memory back */
    printf("%d deleted.\n", val);
}

/* Search for a value */
void search(int val) {
    struct Node *temp = head;
    int pos = 1;                       /* position starts from 1 */
    while (temp != NULL) {
        if (temp->data == val) {
            printf("%d found at position %d.\n", val, pos);
            return;
        }
        temp = temp->next;
        pos++;
    }
    printf("%d not found in list.\n", val);
}

/* Show all the nodes */
void display() {
    struct Node *temp = head;
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    printf("List: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    int choice, val;
    printf("--- Linked List using Pointers ---\n");
    do {
        printf("\n1. Insert at beginning   2. Insert at end   3. Delete a value   4. Search   5. Display   6. Exit\n");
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
                printf("Enter value to search: ");
                scanf("%d", &val);
                search(val);
                break;
            case 5:
                display();
                break;
            case 6:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 6);
    return 0;
}
