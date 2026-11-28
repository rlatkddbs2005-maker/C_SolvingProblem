#include <stdio.h>
#include <stdlib.h>
int main() {
    FILE *infile, *outfile;
    if((infile = fopen("myinFile.txt", "r")) == NULL) {
        printf("Could not open myinFile.txt!\n");
        exit(1);
    }
    if((outfile = fopen("copyfile.txt", "w")) == NULL) {
        printf("Could not open copyFile.txt!\n");
        exit(1);
    }
    char ch;
    while((ch = fgetc(infile)) != EOF) {
        fputc(ch, outfile);
        putchar(ch);
    }
    printf("\nFinished printing the file ");
    return 0;
}