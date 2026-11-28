#include <stdio.h>
#include <stdlib.h>
struct NODE {
    int key;
    struct NODE *next;
};
int main() {
    struct NODE *node0, *node1, *node2, *newnode, *ptr, *oldptr;
    node0 = (struct NODE *)malloc(sizeof(struct NODE));
    node1 = (struct NODE *)malloc(sizeof(struct NODE));
    node2 = (struct NODE *)malloc(sizeof(struct NODE));
    node0 -> key = 100;
    node1 -> key = 250;
    node2 -> key = 467;
    node0 -> next = node1;
    node1 -> next = node2;
    node2 -> next = NULL;

    newnode = (struct NODE*)malloc(sizeof(struct NODE));
    int newkey = 300;
    newnode -> key = newkey;
    newnode -> next = NULL;

    ptr = node0;
    while(ptr) {
        if(ptr -> key == newkey) {
            printf("key already exists\n");
            break;
        }
        else if(ptr -> key < newkey) {
            oldptr = ptr;
            ptr = ptr -> next;
        }
        else {
            oldptr -> next = newnode;
            newnode -> next = ptr;
            break;
        }
    }
    for(ptr = node0; ptr; ptr = ptr -> next) {
        printf("%d ", ptr -> key);
    }
    free(node0); 
    free(node1);
    free(node2);
    free(newnode);
    return 0;
}