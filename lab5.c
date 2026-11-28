#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct PRODUCT {
    char name[20];
    int qty;
    double price;
    double total;
};
int main() {
    FILE *infile, *outfile;
    struct PRODUCT products[10];
    int n = 0;
    if((infile = fopen("inventory.txt", "r")) == NULL) {
        printf("Input File Could Not Be Opened.");
        exit(1);
    }
    while((fscanf(infile, "%s %d %lf", products[n].name, &products[n].qty, &products[n].price)) == 3) {
        products[n].total = (products[n].qty) * (products[n].price);
        n++;
    }
    double max = 0;
    int maxidx;
    for(int i = 0; i < n; i++) {
        if(products[i].total > max) {
            max = products[i].total;
            maxidx = i;
        }
    }
    char *maxprd = products[maxidx].name;
    if((outfile = fopen("stock.txt", "w")) == NULL) {
        printf("Output File Could Not Be Opened.");
        exit(1);
    }
    fprintf(outfile, "--------------------------------------\n");
    fprintf(outfile, "|%-10s|%-5s|%-8s|%-10s|\n", "Name", "Qty", "Price", "Total");
    fprintf(outfile, "--------------------------------------\n");
    int k = 0;
    double grtotal = 0;
    while(k < n) {
        fprintf(outfile, "|%-10s|%5d|%8.2f|%10.2f|\n",  products[k].name, products[k].qty, products[k].price, products[k].total);
        grtotal += products[k].total;
        k++;
    }
    fprintf(outfile, "--------------------------------------\n");
    fprintf(outfile, "Grand total: %2f\n", grtotal);
    fclose(infile); 
    fclose(outfile);
    if((outfile = fopen("stock.txt", "r")) == NULL) {
        printf("Stock File Could Not Be Opened.");
        exit(1);
    }
    char Line[100];
    int lk = 1;
    int chars = 0;
    while((fgets(Line, sizeof(Line), outfile)) != NULL) {
        chars += strlen(Line);
        printf("Line %d", lk);
        printf("%s",Line);
        lk++;
    }
    printf("Most valuable: %s\n", maxprd);
    printf("Total products: %d\n", n);
    printf("Total charcters: %d", chars);
    return 0;
}
