/* Program : Factorial using Recursion + states of the stack
   Idea    : Every recursive call is pushed on the call stack and
             removed (popped) when the call returns.
             We keep our own small array 'stack' only to SHOW these states. */
#include <stdio.h>

int stack[25];                 /* stores n of each active call */
int top = -1;                  /* top = -1 means stack is empty */

/* Print what is currently inside the stack (bottom to top) */
void showStack() {
    int i;
    printf("      Stack (bottom to top): ");
    if (top == -1)
        printf("(empty)");
    for (i = 0; i <= top; i++)
        printf("fact(%d) ", stack[i]);
    printf("\n");
}

long long fact(int n) {
    long long result;

    top++;
    stack[top] = n;                            /* PUSH this call */
    printf("CALL   fact(%d) -> PUSH\n", n);
    showStack();

    if (n <= 1)
        result = 1;                            /* base case: 0! = 1! = 1 */
    else
        result = n * fact(n - 1);              /* recursive call */

    printf("RETURN fact(%d) = %lld -> POP\n", n, result);
    top--;                                     /* POP this call */
    showStack();
    return result;
}

int main() {
    int n;
    long long answer;
    printf("Enter a number (0 to 20): ");
    scanf("%d", &n);
    if (n < 0 || n > 20) {                     /* factorial of bigger numbers will not fit */
        printf("Number out of range!\n");
        return 0;
    }
    printf("\n");
    answer = fact(n);
    printf("\nFactorial of %d = %lld\n", n, answer);
    return 0;
}
