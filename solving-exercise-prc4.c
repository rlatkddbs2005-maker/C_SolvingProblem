#include <stdio.h>
#define SIZE 3
struct SALARY {
    float basepay;
    float overtimepay;
};
struct EMP {
    char name[20];
    struct SALARY payinfo;
    struct EMP *next;
};
int main() {
    struct EMP employee[SIZE];
    for(int i = 0; i < SIZE; i++) {
        printf("%d번째 직원의 이름, 기본급, 초과수당\n", i+1);
        scanf("%s %f %f", employee[i].name, &employee[i].payinfo.basepay, &employee[i].payinfo.overtimepay);
        if(i < SIZE-1) {
            employee[i].next = &employee[i+1];
        }
        else {
            employee[i].next = NULL;
        }      
    }
    printf("\n=========직원 급여 리포트=========");
    printf("\nNAME   BASE    OVERTIME    TOTAL");
    printf("\n----------------------------------");
    struct EMP *p = employee; 
    float tot = 0;
    while(p != NULL) {
        printf("%s     %f    %f    %f", p->name, p->payinfo.basepay, p->payinfo.overtimepay, (p->payinfo.basepay + p->payinfo.overtimepay));
        tot +=  (p->payinfo.basepay + p->payinfo.overtimepay);
        p = p->next;
    }
    printf("\n----------------------------------");
    printf("\n 평균총급여: %f", tot / SIZE);
    return 0;
}
