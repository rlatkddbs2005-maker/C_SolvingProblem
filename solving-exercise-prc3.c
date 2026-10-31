#include <stdio.h>
#define SIZE 3
struct SCORE {
    float midterm;
    float final;
};

struct STUDENT {
    char name[20];
    struct SCORE std_score;
    struct STUDENT *next;
};

int main() {
    float tot = 0;
    struct STUDENT student[SIZE];
    for(int i = 0; i < SIZE; i++) {
        printf("%d번째 학생 이름, 중간고사점수, 기말고사점수\n", i+1);
        scanf("%s %f %f", student[i].name, &student[i].std_score.midterm, &student[i].std_score.final);
        if(i < SIZE-1)
            student[i].next = &student[i+1];
        else
            student[i].next = NULL;
    }
    printf("===========학생 성적 리포트===========\n");
    printf("NAME    MIDTERM     FINAL      TOTAL\n");
    printf("----------------------------------------");
    struct STUDENT *p = student;
    while(p != NULL) {
        printf("\n%s      %f      %f      %f", p->name, p->std_score.midterm, p->std_score.final,  p->std_score.midterm + p->std_score.final);
        tot +=  (p->std_score.midterm + p->std_score.final);
        p = p->next;
    }
    printf("\nAverage total score %f", tot/SIZE);
    return 0;
}