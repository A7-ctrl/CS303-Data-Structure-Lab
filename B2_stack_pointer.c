/* Program : Stack using Pointers (linked list)
   Idea    : Each element is a node. 'top' points to the last pushed node.
             Push and pop both happen at the top, so it follows LIFO.
             top = NULL means the stack is empty. */
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;         /* node below this node in the stack */
};

struct Node *top = NULL;       /* stack is empty in the beginning */

/* Push: add a new node on the top */
void push(int val) {
    struct Node *n = (struct Node *)malloc(sizeof(struct Node));
    n->data = val;
    n->next = top;             /* new node points to the old top */
    top = n;                   /* new node becomes the top */
    printf("%d pushed.\n", val);
}

/* Pop: remove the top node */
void pop() {
    struct Node *temp;
    if (top == NULL) {
        printf("Stack Underflow! Stack is empty.\n");
        return;
    }
    temp = top;                        /* remember the top node */
    printf("%d popped.\n", temp->data);
    top = top->next;                   /* move top down by one node */
    free(temp);                        /* free the removed node */
}

/* Peek: see the top element */
void peek() {
    if (top == NULL)
        printf("Stack is empty.\n");
    else
        printf("Top element is %d.\n", top->data);
}

/* Display all elements from top to bottom */
void display() {
    struct Node *temp = top;
    if (top == NULL) {
        printf("Stack is empty.\n");
        return;
    }
    printf("Stack (top to bottom): ");
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main() {
    int choice, val;
    printf("--- Stack using Pointers ---\n");
    do {
        printf("\n1. Push   2. Pop   3. Peek   4. Display   5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &val);
                push(val);
                break;
            case 2:
                pop();
                break;
            case 3:
                peek();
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
