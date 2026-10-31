#include <stdio.h>
#define SIZE 3
struct CAR {
    float distance;
    float fuel;
};

struct EMP {
    char name[20];
    struct CAR car_owned;
    struct EMP *next;
};

int main() {
    float tot = 0;
    struct EMP employee[SIZE];
    for (int i = 0; i < SIZE; i++) {
        printf("%d번째 직원 이름, 주행거리(km), 사용연료(L): \n", i + 1);
        scanf("%s %f %f", employee[i].name, &employee[i].car_owned.distance, &employee[i].car_owned.fuel);
        if(i < SIZE-1) 
            employee[i].next = &employee[i+1];
        else
            employee[i].next = NULL;
    }
    printf("\n\n\n========직원 차량 연비 리포트 ========");
    struct EMP *p = employee;
    while(p != NULL) {
        printf("\nName: %s    Feul Efficiency: %fKM/L", p->name, p->car_owned.distance / p->car_owned.fuel);
        tot += (p->car_owned.distance / p->car_owned.fuel);
        p= p->next;
    } 
    printf("\n-----------------------------------");
    printf("\nAverage Fuel Efficiency: %fKM/L", tot / SIZE);
    return 0;
}