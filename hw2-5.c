#include <stdio.h>
#define SIZE 5

struct DATA {
    char name[20];
    int age;
    char hobby[20];
} dataset[SIZE] = {
    {"Kim", 39, "Tennis"},
    {"Ko", 15, "Soccer"},
    {"Lee", 17, "Soccer"},
    {"Choi", 21, "Tennis"},
    {"Park", 10, "Tennis"}
};
struct INDEX 
{
    char name[20];
    int arrindex;
} idx_table[SIZE] = {
    {"Kim", 0},
    {"Ko", 1},
    {"Lee", 2},
    {"Choi", 3},
    {"Park", 4}
}; 
int same(char s1[], char s2[]) {
    for (int i = 0; s1[i] != '\0' || s2[i] != '\0'; i++)        
    {
        if(s1[i] != s2[i]) {
            return 0;
        }
    }
    return 1;
}
void search(struct INDEX indexx[SIZE], char name[]) {
    for (int i = 0; i < SIZE; i++) {
        if(same(indexx[i].name, name)){
            printf("Name: %s\nAge: %d\nHobby: %s\n\n", dataset[indexx[i].arrindex].name, dataset[indexx[i].arrindex].age, dataset[indexx[i].arrindex].hobby);
        }
    }
}
int main() {
    search(idx_table, "Lee");
    search(idx_table, "Park");
    return 0;
}

