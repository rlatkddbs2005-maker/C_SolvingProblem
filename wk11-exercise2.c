#include <stdio.h>
#include <stdlib.h>
int main() {
    int *nums;
    nums = (int *)malloc(10 * sizeof(int));
    if(nums == NULL) {
        printf("malloc is failed\n");
        exit(1);
    }
    for(int i = 0; i < 10; i++) {
        printf("Enter the intger: ");
        scanf("%d", &nums[i]);
    }
    for(int i = 0; i < 10; i++) {
        printf("%d ", nums[i]);
    }
    free(nums);
    return 0;
}