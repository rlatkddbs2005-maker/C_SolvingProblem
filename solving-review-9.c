#include <stdio.h>
#include <string.h>

struct NODE {
    char key[20];
    struct NODE *next;
};

int main() {
    struct NODE nodes[5];
    for(int i = 0; i < 5; i++) {
        printf("%d번째 key를 입력해주세요", i);
        gets(nodes[i].key);
    }

    nodes[0].next = nodes + 1;
    nodes[1].next = nodes + 2;
    nodes[2].next = nodes + 3;
    nodes[3].next = nodes + 4;
    nodes[4].next = NULL;

    printf("-----입력된 key출력----\n\n");
    struct NODE *p = nodes;
    while (p != NULL) {
        puts(p -> key);
        p = p->next;
    }
    return 0;
} 