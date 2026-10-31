#include <stdio.h>
#define SIZE 5
struct CAR {
    int carnumber;
    float miledriven;
    int gallenused;
};
int main() {
    int totalmpg = 0;
    struct CAR cars[SIZE];
    int mpg[SIZE];
    for(int i = 0; i < SIZE; i++){
        printf("Enter the car number, how long you driven(mile), how many gallen is used");
        scanf("%d %f %d", &cars[i].carnumber, &cars[i].miledriven, &cars[i].gallenused);
        mpg[i] = cars[i].miledriven / cars[i].gallenused;
    }
    for(int i = 0; i < SIZE; i++) {
        printf("number %d`s mpd is %d\n", cars[i].carnumber, mpg[i]);
        totalmpg += mpg[i];
    }
    printf("averagetmp is %d", totalmpg / SIZE);
    return 0;
}
