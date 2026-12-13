/* Program : Stack using Array
   Idea    : Stack follows LIFO (Last In First Out).
             'top' stores the index of the last pushed element.
             top = -1 means the stack is empty. */
#include <stdio.h>
#define MAX 5                  /* size of the stack */

int stack[MAX];
int top = -1;                  /* stack is empty in the beginning */

/* Push: add an element on the top */
void push(int val) {
    if (top == MAX - 1) {              /* stack is full */
        printf("Stack Overflow! Cannot push %d.\n", val);
        return;
    }
    top++;                             /* move top up */
    stack[top] = val;                  /* store the value */
    printf("%d pushed.\n", val);
}

/* Pop: remove the element from the top */
void pop() {
    if (top == -1) {                   /* stack is empty */
        printf("Stack Underflow! Stack is empty.\n");
        return;
    }
    printf("%d popped.\n", stack[top]);
    top--;                             /* move top down */
}

/* Peek: see the top element without removing it */
void peek() {
    if (top == -1)
        printf("Stack is empty.\n");
    else
        printf("Top element is %d.\n", stack[top]);
}

/* Display all elements from top to bottom */
void display() {
    int i;
    if (top == -1) {
        printf("Stack is empty.\n");
        return;
    }
    printf("Stack (top to bottom): ");
    for (i = top; i >= 0; i--)
        printf("%d ", stack[i]);
    printf("\n");
}

int main() {
    int choice, val;
    printf("--- Stack using Array ---\n");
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
