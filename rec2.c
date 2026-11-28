#include <stdio.h>
int fib(int n) {
    if(n < 0)
        return -1;
    else if(n < 2)
        return n;
    else
        return fib(n-1) + fib(n-2);
}

int main() {
    int n;
    printf("Enter the int: ");
    scanf("%d", &n);
    for(int i = 0; i <= n; i++)
        printf("fib(%d) is %d\n", i, fib(i));
    return 0;
}