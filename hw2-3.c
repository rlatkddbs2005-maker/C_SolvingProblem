#include <stdio.h>
#define SIZE 5
struct CAR {
    int carnumber;
    int miledriven;
    int gallenused;
};
int main() {
    struct CAR cars[SIZE]; 
    float MpG[SIZE], ave = 0;
    for(int i = 0; i < SIZE; i++) {
        printf("Enter Car Number, Miles Driven, Gallons Used:");
        scanf("%d %d %d", &cars[i].carnumber, &cars[i].miledriven, &cars[i].gallenused);
        MpG[i] = (float)(cars[i].miledriven) / (float)(cars[i].gallenused);
    }
    printf("Car Number | Miles per Gallon");
    printf("\n------------------------------");
    for(int i = 0; i < SIZE; i++) {
        printf("\n   %d |     %.2f", cars[i].carnumber, MpG[i]);
        ave += MpG[i];
    }
    printf("\n\nAverage miles per gallon for the five cars: %.6f", ave / 5);
    return 0;
}