#include <stdio.h>
#include <stdlib.h>
#define SIZE 8
int sum_of(int a[], int n) {
    int sum;
    if(n < 1 || n > SIZE)
        exit(1);
    else if(n == 1)
        return a[0];
    else {
        sum = a[n-1] + sum_of(a, n-1);
        return sum;
    }
    
}
int main() {
    int n;
    int a[SIZE];
    for(int i = 0; i < SIZE; i++) {
        printf("정수를 입력하세요");
        scanf("%d", a + i);
    }
    printf("array a is {");
    for(int i = 0; i < SIZE; i++){
        printf("%d ", a[i]);
    }
    printf("}\n");
    for(int i = 0; i < 3; i++) {
        printf("몇번째 까지 더할지 입력하세요:");
        scanf("%d", &n);
        printf("%d번째 까지의 합은: %d\n", n, sum_of(a, n));
    }
    return 0;
}