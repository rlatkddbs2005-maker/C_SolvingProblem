#include <stdio.h>

int iter_factorial(int n) {
    int result = 1;
    for(int i = 1; i <= n; i++) {
        result = result * i;    
    }
    return result;
}

int main(void) {
    int a;
    for(int i = 0; i < 3; i++) {
        printf("Enter the intger: ");
        scanf("%d", &a);
        printf("facorial(%d) = %d\n", a, iter_factorial(a));
    }
    return 0;
}
