#include <stdio.h>
#include <stdlib.h>
int main() {
    char *merchant[] = {"glove", "CD"};
    float price[2] = {139.25, 19.03};
    FILE *myfile;
    if((myfile = fopen("price.dat", "w")) == NULL) {
        printf("File Could Not Be Opened");
        exit(1);
    }
    for(int i = 0; i < 2; i++) {
        fprintf(myfile, "%-9s  %6.2f\n", merchant[i], price[i]);
    }
    fclose(myfile);
    return 0;
}