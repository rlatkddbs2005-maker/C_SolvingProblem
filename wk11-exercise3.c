#include <stdio.h>
#include <stdlib.h>
struct NODE {
    int key;
    struct NODE *next;
};
int main() {
    struct NODE *nodes;
    nodes = (struct NODE *)malloc(sizeof(struct NODE));
    if(nodes == NULL) {
        printf("malloc is failed");
        exit(1);
    }
    nodes -> key = 100;
    nodes -> next = NULL;
    free(nodes);
    return 0;
}