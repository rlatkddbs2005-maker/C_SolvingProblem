#include <stdio.h>
#define SIZE 3
struct Date {
    int month;
    int day;
    int year;
};
int days(struct Date);
struct Date recent (struct Date, struct Date);
int main () {
    struct Date countdate, firstdates[SIZE], seconddates[SIZE], laterdate[SIZE];
    int countdif;
    printf("(prob.2-4-1)Enter the date (month/day/year):");
    scanf("%d/%d/%d", &countdate.month, &countdate.day, &countdate.year);
    countdif = days(countdate);
    printf("Days since 1/1/2000 for the date %d/%d/%d: %d days\n", countdate.month, countdate.day, countdate.year, countdif);
    for(int i = 0; i < SIZE; i++) {
        printf("(prob.2-4-2) Enter the first date (month/day/year):");
        scanf("%d/%d/%d", &firstdates[i].month, &firstdates[i].day, &firstdates[i].year);
        printf("(prob.2-4-2) Enter the second date (month/day/year):");
        scanf("%d/%d/%d", &seconddates[i].month, &seconddates[i].day, &seconddates[i].year);
        laterdate[i] = recent(firstdates[i], seconddates[i]);
        printf("The more recent date between %d/%d/%d and %d/%d/%d is: %d/%d/%d\n", firstdates[i].month, firstdates[i].day, firstdates[i].year, seconddates[i].month, seconddates[i].day, seconddates[i].year, laterdate[i].month, laterdate[i].day, laterdate[i].year);
    }
    return 0;
}
int days(struct Date count) {
    int total;
    total = (count.year - 2000) * 360 + (count.month - 1) * 30 + (count.day -1);
    return total;
}
struct Date recent(struct Date first, struct Date second) {
    int firsttot, secondtot;
    firsttot = days(first);
    secondtot = days(second);
    if(firsttot > secondtot) {
        return first;
    }
    else {
        return second;
    }

}

