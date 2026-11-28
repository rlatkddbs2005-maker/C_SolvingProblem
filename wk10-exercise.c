#include <stdio.h>
#include <stdlib.h>

struct CAR {
    char name[20];
    int year;
    double price;
};
int main() {
    struct CAR cars[] = {
        {"Avante", 2007, 13000.00},
        {"Sonata", 2008, 18000.00},
        {"SM7", 2009, 22000.00},
        {"Equus", 2010, 35000.00}
    };
    FILE *mycar;
    if((mycar = fopen("cars.txt", "w")) == NULL) {
        printf("File Could Not Be Opened.\n");
        exit(1);
    }
    fprintf(mycar, "-----------------------------------\n");
    fprintf(mycar, "|%-8s|%-8s|%-11s|\n", "Name", "Year", "Price");
    fprintf(mycar, "-----------------------------------\n");
    for(int i = 0; i < 4; i++) {
        fprintf(mycar, "|%-8s|%8d|%10.2f|\n", cars[i].name, cars[i].year, cars[i].price);
    }
    fprintf(mycar, "-----------------------------------\n");
    fclose(mycar);
    if((mycar = fopen("cars.txt", "r")) == NULL) {
        printf("File Could Not Be Opened.\n");
        exit(1);
    }
    char c[50];
    while(fgets(c, sizeof(c), mycar) != NULL)
        fputs(c, stdout);
    fclose(mycar);
    return 0;
}
