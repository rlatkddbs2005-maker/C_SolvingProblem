/* 내 코드 (exit/return 두 군데에서 free)
#include <stdio.h>
#include <stdlib.h>
struct NODE {
    int key;
    struct NODE *next;
}; 
int main() {
    struct NODE *nodes;
    nodes = (struct NODE *)malloc(3 * sizeof(struct NODE));
    if(nodes == NULL) {
        printf("malloc is failed");
        exit(1);
    }
    nodes[0].key = 100;
    nodes[1].key = 250;
    nodes[2].key = 467;
    int skey;
    printf("Enter the Searching key");
    scanf("%d", &skey);
    for(int i = 0; i < 3; i++) {
        if(i < 2) {
            nodes[i].next = &nodes[i+1];
        }
        else 
            nodes[i].next = NULL;
    }
    struct NODE *p = nodes;
    while(p != NULL) {
        if(p -> key == skey) {
            printf("search key found");
            free(nodes);
            return 0;
        }
        else
            p = p -> next;
    }
    printf("search key not found");
    free(nodes);
    return 0;
}
*/
// found + break 버전
#include <stdio.h>
#include <stdlib.h>
struct NODE {
    int key;
    struct NODE *next;
};
int main() {
    struct NODE *nodes = (struct NODE *)malloc(3 * sizeof(struct NODE));
    if(nodes == NULL) {
        printf("malloc is failed\n");
        exit(1);
    }
    nodes[0].key = 100;
    nodes[1].key = 250;
    nodes[2].key = 467;
    for(int i = 0; i < 3; i++) {
        if(i < 2) nodes[i].next = &nodes[i+1];
        else nodes[i].next = NULL;
    }
    int skey, found = 0;
    printf("Enter the Searching key: ");
    scanf("%d", &skey);
    struct NODE *p = nodes;
    while(p != NULL) {
        if(p->key == skey) {
            found = 1;
            break;
        }
        p = p->next;
    }
    if(found) printf("search key found\n");
    else printf("search key not found\n");
    free(nodes);
    return 0;
}
