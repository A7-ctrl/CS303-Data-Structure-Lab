/* Program : Queue using Pointers (linked list)
   Idea    : 'front' points to the first node, 'rear' points to the last node.
             Insert at the rear, delete from the front (FIFO).
             Queue is empty when front = NULL. */
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *front = NULL;     /* first node */
struct Node *rear = NULL;      /* last node */

/* Enqueue: add a node at the rear */
void enqueue(int val) {
    struct Node *n = (struct Node *)malloc(sizeof(struct Node));
    n->data = val;
    n->next = NULL;
    if (rear == NULL) {                /* queue was empty */
        front = n;
        rear = n;
    } else {
        rear->next = n;                /* old last node points to the new node */
        rear = n;                      /* new node becomes the rear */
    }
    printf("%d inserted.\n", val);
}

/* Dequeue: remove the node from the front */
void dequeue() {
    struct Node *temp;
    if (front == NULL) {
        printf("Queue Underflow! Queue is empty.\n");
        return;
    }
    temp = front;                      /* remember the front node */
    printf("%d deleted.\n", temp->data);
    front = front->next;               /* second node becomes the front */
    if (front == NULL)                 /* queue became empty */
        rear = NULL;
    free(temp);
}

/* Display from front to rear */
void display() {
    struct Node *temp = front;
    if (front == NULL) {
        printf("Queue is empty.\n");
        return;
    }
    printf("Queue (front to rear): ");
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main() {
    int choice, val;
    printf("--- Queue using Pointers ---\n");
    do {
        printf("\n1. Enqueue   2. Dequeue   3. Display   4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &val);
                enqueue(val);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 4);
    return 0;
}
