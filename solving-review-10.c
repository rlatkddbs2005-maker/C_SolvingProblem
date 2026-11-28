#include <stdio.h>
#include <string.h>

int count_search (char str[], char str_search[]) {
    int str_len = strlen(str);
    int str_search_len = strlen(str_search);
    int count = 0;
    for(int i = 0; i < str_len - str_search_len; i++) {
        int j = 0;
        for(j; j < str_search_len; j++) {
            if(str[i+j] != str_search[j]) 
                break;
        }
        if (j == str_search_len)
            count++;
    }
    return count;
}
int main() {
    char string[] = "A thief named hong gil dong lived with friends named hong gil don and hong gil ja and hhhong gil dong and kong gil dong in a village named hong gil dong village";
    char string_search[] = "hong gil dong";
    printf("검색어: ");
    puts(string_search);
    printf("\n발견된 횟수: %d", count_search(string, string_search));
    return 0;
}