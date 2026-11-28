#include <stdio.h>
#include <string.h>

int count_wildcard_match(char str[], char str_search[]) {
    int str_len = strlen(str);
    int str_len_search = strlen(str_search);
    int star_index = -1;
    int count = 0;

    for (int i = 0; i < str_len_search; i++) {
        if (str_search[i] == '*') 
            star_index = i;
    }
    int str_len_search1 = star_index;                          
    int str_len_search2 = str_len_search - star_index - 1;     

    for (int i = 0; i <= str_len - str_len_search1; i++) {
        int j = 0;
        for (j = 0; j < str_len_search1; j++) {
            if (str[i + j] != str_search[j])
                break;
        }
        if (j == str_len_search1) {
            int second_start = i + j;
            for (int k = second_start; k <= str_len - str_len_search2; k++) {
                if (str[k] == str_search[star_index + 1]) {
                    int m = 0;
                    for (m; m < str_len_search2; m++) {
                        if (str[k + m] != str_search[star_index + 1 + m]) {
                            break;
                        }                       
                    }
                    if(m == str_len_search2) {
                        count++;
                        i = k + m -1;
                        break;
                    }                     
                }
            }
        }
    }
    return count;   
}

int main() {
    char string[] = "My name is hong gil dong. My brother is hong je dong. My sister is hong gilja, and her friend is hongdong.";
    char string_search[] = "hong*dong";
    printf("검색어: %s\n", string_search);
    printf("발견된 횟수: %d회\n", count_wildcard_match(string, string_search));
    return 0;
} 