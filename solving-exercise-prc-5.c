#include <stdio.h>
#include <string.h>
#define SIZE 4
struct STUDENT {
    char name[20];
    int score;
    struct STUDENT *next;
};
int main() {
    struct STUDENT list[SIZE];
    for(int i = 0; i < SIZE; i++) {
        printf("%d번째 학생의 이름과 점수\n", i+1);
        scanf("%s %d", list[i].name, &list[i].score);
    }
    for(int i = 0; i < SIZE; i++) {
        if(i == 3) {
            list[i].next = NULL;
            break;
        }
        list[i].next = &list[i+1];
    }
    printf("\n\n\n----- 학생 성적 리스트-----");
    struct STUDENT *p = &list[0];
    while(p != NULL) {
        printf("\nName:%s   Score:%d", p->name, p->score);
        p = p->next;
    }
    return 0;
}