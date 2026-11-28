#include <stdio.h>
#include <stdlib.h>
int main() {
    int a, sum = 0;
    FILE *infile, *outfile;
    if((infile = fopen("myinFile.txt", "r")) == NULL) {
        printf("Input File Could Not Be Opened.");
        exit(1);
    }
    if((outfile = fopen("myoutFile.txt", "w")) == NULL) {
        printf("Output File Could Not Be Opened.");
        exit(1);
    }
    while(fscanf(infile, "%d", &a) == 1) {
        sum = sum + a;
    } 
    fprintf(outfile, "The sum is %d", sum);
    fclose(infile);
    fclose(outfile);
    return 0;
}