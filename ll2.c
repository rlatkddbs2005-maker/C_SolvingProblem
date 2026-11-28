/* #include <stdio.h>
#include <stdlib.h>
struct NODE
{
    int key;
    struct NODE *next;
};
int main()
{
    struct NODE *nums;
    int sum = 0;
    nums = (struct NODE *)malloc(5 * sizeof(struct NODE));
    for (int i = 0; i < 5; i++)
    {
        printf("정수를 입력하세요");
        scanf("%d", &nums[i].key);
        sum += nums[i].key;
    }
    for (int i = 0; i < 5; i++)
    {
        if (i < 4)
        {
            nums[i].next = nums + (i + 1);
        }
        else
        {
            nums[i].next = NULL;
        }
    }
    struct NODE *p = nums;
    int n = 0;
    while (p != NULL)
    {
        printf("nums[%d] = %d\n", n, p->key);
        n++;
        p = p->next;
    }
    printf("Sum = %d", sum);
    free(nums);
    return 0;
} */
#include <stdio.h>
#include <stdlib.h>
int main() {
    int *nums;
    int sum = 0;
    nums = (int *)malloc(5*sizeof(int));
    if(nums == NULL) {
        printf("malloc failed\n");
        exit(1);
    }
    for(int i = 0; i < 5; i++) {
        nums[i] = (i + 1) * 10;
        sum += nums[i];
        printf("nums[%d] = %d\n", i, nums[i]);
    }
    printf("Sum = %d\n", sum);
    free(nums);
    return 0;
}