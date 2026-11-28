#include <stdio.h>
int facotrial(int n) {
    if(n == 0)
        return 1;
    return n * facotrial(n-1);
}
int main() {
    int n;
    printf("Enter the int nuber:");
    scanf("%d", &n);
    printf("factorial %d is %d", n, facotrial(n));
    return 0;
}