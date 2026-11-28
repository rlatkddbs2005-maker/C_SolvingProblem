#include <stdio.h>
#define SIZE 3
struct NODE {
    int key;
    struct NODE *next;
};
int main() {
    struct NODE nodes[SIZE];
    nodes[0].key = 100;
    nodes[1].key = 250;
    nodes[2].key = 467;
    for(int i = 0; i < SIZE; i++) {
        if(i < SIZE - 1) {
            nodes[i].next = &nodes[i+1];
        }
        else {
            nodes[i].next = NULL;
        }
    }
    struct NODE *p = nodes;
    while(p != NULL) {
        printf("%d\n", p -> key);
        p = p ->next;
    }
    return 0;    
}