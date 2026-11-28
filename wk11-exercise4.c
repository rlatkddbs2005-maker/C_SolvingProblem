#include <stdio.h>
#include <stdlib.h>
struct NODE {
    int key;
    struct NODE *next;
};
int main() {
    struct NODE *node0, *node1, *node2;
    node0 = (struct NODE *)malloc(sizeof(struct NODE));
    node1 = (struct NODE *)malloc(sizeof(struct NODE));
    node2 = (struct NODE *)malloc(sizeof(struct NODE));
    node0 -> key = 100;
    node0 -> next = node1;
    node1 -> key = 200;
    node1 -> next = node2;
    node2 -> key = 300;
    node2 -> next = NULL;   
    free(node0);    
    free(node1);
    free(node2);
    return 0;
}