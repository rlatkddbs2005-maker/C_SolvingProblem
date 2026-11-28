#include <stdio.h>
#include <stdlib.h>
int main() {
    FILE *myfile;
    if((myfile = fopen("charstream.txt", "r")) == NULL) {
        printf("File Could Not Be Opened.\n");
        exit(1);
    }
    char line[100];
    int count=1;
    while(fgets(line, sizeof(line), myfile) != NULL) {
        printf("Line %d: %s", count, line);
        count++;
    }
    return 0;
} 