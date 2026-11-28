#include <stdio.h>
#include <stdlib.h>
struct STUDENT {
    char name[20];
    int s1, s2, s3;
    double avg;
};
int main() {
    FILE *infile, *outfile;
    if((infile = fopen("scores.txt", "r")) == NULL) {
        printf("Input File Could Not Be Opened.\n");
        exit(1);
    }
    int n = 0;
    struct STUDENT students[10];
    while(fscanf(infile, "%s %d %d %d", students[n].name, &students[n].s1, &students[n].s2, &students[n].s3) == 4) {
        students[n].avg = (students[n].s1 + students[n].s2 + students[n].s3) / 3.0;
        n++;
    }
    fclose(infile);
    if((outfile = fopen("report.txt", "w")) == NULL) {
        printf("Output File Could Not Be Opened.\n");
        exit(1);
    }
    double totavg = 0;
    fprintf(outfile, "-------------------------------------\n");
    fprintf(outfile, "|%-8s|%-5s|%-5s|%-5s|%-8s|\n", "Name", "S1", "S2", "S3", "Avg");
    fprintf(outfile, "-------------------------------------\n");
    for(int k = 0; k < n; k++) {
        fprintf(outfile, "|%-8s|%5d|%5d|%5d|%8.2f|\n", students[k].name, students[k].s1, students[k].s2, students[k].s3, students[k].avg);
        totavg += students[k].avg;
    }
    fprintf(outfile, "-------------------------------------\n");
    fprintf(outfile, "Class average: %.2f\n", totavg / n);
    fclose(outfile);
    if((outfile = fopen("report.txt", "r")) == NULL) {
        printf("Report File Could Not Be Opened.\n");
        exit(1);
    }
    char line[100];
    int count = 1;
    while(fgets(line, sizeof(line), outfile) != NULL) {
        printf("Line %d: %s", count, line);
        count++;
    }
    fclose(outfile);
    outfile = fopen("report.txt", "r");
    int charcount = 0;
    int a;
    while((a = fgetc(outfile)) != EOF) {
        charcount++;
    }
    fclose(outfile);
    printf("Total students: %d\n", n);
    printf("Total characters: %d\n", charcount);
    return 0;
}

