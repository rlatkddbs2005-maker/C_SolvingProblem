/*#include <stdio.h>
int factorial(int);
int main() {
    int num1, result;
    printf("Enter the intger:");
    scanf("%d" , &num1);
    result = factorial(num1);
    printf("%d", result);
    return 0;
}
int factorial(int n) {
    if(n==0)
        return 1;
    else
        return (n * factorial(n-1));
} */

#include <stdio.h>
int fib(int);
int main() {
    int num1, result;
    printf("Enter the intger:");
    scanf("%d", &num1);
    result = fib(num1);
}
int fib(int n) {
    if (n < 0)
        return -1;
    if (n < 2)
        return n;
    return (fib(n-1) + fib(n-2));
}