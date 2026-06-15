#include <stdio.h>

// Recursive function
int fibonacciRecursive(int n){
    if (n <= 1)
        return n;
    return fibonacciRecursive(n - 1) + fibonacciRecursive(n - 2);
}

int main(){
    int n, i;
    printf("Enter the number of terms: ");
    scanf("%d", &n);

    // Iterative Approach
    printf("\nFibonacci Series using Iterative Approach:\n");
    int a = 0, b = 1, next;
    for (i = 0; i < n; i++)    {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }

    // Recursive Approach
    printf("\n\nFibonacci Series using Recursive Approach:\n");
    for (i = 0; i < n; i++)    {
        printf("%d ", fibonacciRecursive(i));
    }
    printf("\n");
    
    return 0;
}