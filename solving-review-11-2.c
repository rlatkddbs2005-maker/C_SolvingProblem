#include <stdio.h>
#include <string.h>

int willdcard(char str1[], char str2[]) {
    int len1 = strlen(str1);
    int len2 = strlen(str2);
    int point;
    int count = 0;
    for(int i = 0; i < len2; i++) {
        if(str2[i] == '*') {
            point = i;
        }
    }
    int len_front = point;
    int len_back = len2 - point - 1;
    for(int i = 0; i <= len1 - len_front; i++) {
        int j = 0;
        for(j; j < len_front; j++) {
            if(str1[i+j] != str2[j])
                break;
        }
        if(j == len_front) {
            int start2 = i + j;
            for(int k = start2; k <= len1 - len_back; k++) {
                int m = 0;
                for(m; m < len_back; m++) {
                    if(str1[k+m] != str2[point + 1 + m]) {
                        break;
                    }
                }
                if(m == len_back){
                    count++;
                    i = k + m -1;
                    break;
                }
            }
        }
    }
    return count;
}

int main() {
    char string[10000];
    char string_search[100];
    for(int i = 0; i < 4; i++) {
        printf("Type a string: ");
        gets(string);
        printf("Enter the search-string: ");
        gets(string_search);
        printf("The number of sub-strings that match the search string is %d\n", willdcard(string, string_search));
    }
    return 0;
}