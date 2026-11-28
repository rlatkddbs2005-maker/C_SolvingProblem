#include <stdio.h>
#include <stdlib.h>
int main() {
    int ch;
    FILE *infile, *outfile;
    if((infile = fopen("data.txt", "r")) == NULL) {
        printf("Could not open data.txt!");
        exit(1);
    }
    if((outfile = fopen("samedata.txt", "w")) == NULL) {
        printf("Could not open samedata.txt!");
        exit(1);
    }
    while((ch = fgetc(infile)) != EOF) {
        fputc(ch, outfile);
    }
    fclose(infile);
    fclose(outfile);
    return 0;
}
