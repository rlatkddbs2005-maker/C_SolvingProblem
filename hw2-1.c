#include <stdio.h>
struct DAY {
    int year;
    int month;
    int day;
};
int main() {
    struct DAY date;
    printf("Enter the current date(year month day):");
    scanf("%d %d %d", &date.year, &date.month, &date.day);
    printf("Today is %d/%d/%d", date.year, date.month, date.day);
    return 0;
    
}

