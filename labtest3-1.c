#include <stdio.h>
struct STUDENT {
    char name[20];
    int grade;
    char sub[30];
};
int main() {
    FILE * myfile, *upperfile, *middlefile, *lowerfile, *lowererfile; 
    struct STUDENT students[30];
    int n = 0;
    myfile = fopen("students.txt", "r");
    

    while(fscanf(myfile, "%s %d %[^\n]", students[n].name, &students[n].grade, students[n].sub) == 3) {
        if(students[n].grade > 9) {
            upperfile = fopen("upper_secondary.txt", "a");
            fprintf(upperfile, "%s %d %s\n", students[n].name, students[n].grade, students[n].sub);
            fclose(upperfile);
        }
        if(students[n].grade < 10 && students[n].grade > 6) {
            middlefile = fopen("lower_secondary.txt", "a");
            fprintf(middlefile, "%s %d %s\n", students[n].name, students[n].grade, students[n].sub);
            fclose(middlefile);
        }
        if(students[n].grade < 7 && students[n].grade > 3) {
            lowerfile = fopen("upper_primary.txt", "a");
            fprintf(lowerfile, "%s %d %s\n", students[n].name, students[n].grade, students[n].sub);
            fclose(lowerfile);
        }
        if(students[n].grade < 4 && students[n].grade > 0) {
            lowererfile = fopen("primary.txt", "a");
            fprintf(lowererfile, "%s %d %s\n", students[n].name, students[n].grade, students[n].sub);
            fclose(lowererfile);
        }
        n++;
    }
    fclose(myfile);
    return 0;
}