#include <stdio.h>
#include <stdlib.h>
int main() {
    int *num;
    num = (int *)malloc(10 * sizeof(int));
    if(num == NULL) {
        printf("malloc is failed");
        exit(1);
    }
    free(num);
    return 0;
}