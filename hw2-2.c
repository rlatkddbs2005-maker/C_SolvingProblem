#include <stdio.h>
struct STOCK {
    char companyname[20];
    float eps;
    float per;
};
int main() {
    struct STOCK stock[5];
    float stockprice;
    for (int i = 0; i < 5; i++) {
        printf("Enter the name of the stock: ");
        scanf("%s", stock[i].companyname);
        printf("Enter the earnings per share for %s: ", stock[i].companyname);
        scanf("%f", &stock[i].eps);
        printf("Enter the price-to-earnings ratio for %s: ", stock[i].companyname);
        scanf("%f", &stock[i].per);
        stockprice = stock[i].eps * stock[i].per;
        printf("The anticipated stock price for %s is $%.2f\n\n", stock[i].companyname, stockprice);
    }
    return 0;
}