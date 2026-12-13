/* Program : Queue using Array
   Idea    : Queue follows FIFO (First In First Out).
             Insert (enqueue) at the REAR, delete (dequeue) from the FRONT.
             Queue is empty when front > rear. */
#include <stdio.h>
#define MAX 5                  /* size of the queue */

int queue[MAX];
int front = 0;                 /* index of the first element */
int rear = -1;                 /* index of the last element */

/* Enqueue: insert at the rear */
void enqueue(int val) {
    if (rear == MAX - 1) {             /* no space left at the rear */
        printf("Queue Overflow! Cannot insert %d.\n", val);
        return;
    }
    rear++;
    queue[rear] = val;
    printf("%d inserted.\n", val);
}

/* Dequeue: delete from the front */
void dequeue() {
    if (front > rear) {                /* nothing in the queue */
        printf("Queue Underflow! Queue is empty.\n");
        return;
    }
    printf("%d deleted.\n", queue[front]);
    front++;                           /* move front forward */
}

/* Display from front to rear */
void display() {
    int i;
    if (front > rear) {
        printf("Queue is empty.\n");
        return;
    }
    printf("Queue (front to rear): ");
    for (i = front; i <= rear; i++)
        printf("%d ", queue[i]);
    printf("\n");
}

int main() {
    int choice, val;
    printf("--- Queue using Array ---\n");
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
