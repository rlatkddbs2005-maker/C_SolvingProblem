#include <stdio.h>
#include <string.h>

int main() {
    char text[501] = 
        "A silver silver fox met a golden fox. Then xxsilver foxzzz passed silver quick fox, silverfox, and silver red fox.Silver fox watched a silver fish fox. and silver red rox. A Silver fox watched a silver fish fox. Finally, silver fox rested near a silver fo.";
    char searchstring[101] = "silver fox";
    int textlength = strlen(text);
    int searchlength = strlen(searchstring);
    int count = 0;

    printf("Text: %s\n", text);
    printf("Text length: %d\n", textlength);

    printf("Search string: %s\n", searchstring);
    printf("Search length: %d\n", searchlength);

    // 1. Exact Match 탐색 (일반 검색)
    for (int i = 0; i <= textlength - searchlength; i++) {
        int j = 0;
        for (j = 0; j < searchlength; j++) {
            if (text[i + j] != searchstring[j]) 
                break;
        }
        if (j == searchlength) {
            printf("Index: %d\n", i);
            count++;
        }
    }
    printf("Count: %d\n\n", count);

    // 2. Wildcard (*) Match 탐색
    char wildcardstring[101] = "silver*fox";
    int wildcardlength = strlen(wildcardstring);
    int front_len = 0, back_len = 0;
    int starp = -1;
    int countwild = 0;

    printf("Wildcard string: %s\n", wildcardstring);
    printf("Wildcard length: %d\n", wildcardlength);

    // 와일드카드 위치 파악
    for (int i = 0; i < wildcardlength; i++) {
        if (wildcardstring[i] == '*') {
            starp = i;
            front_len = starp;
            back_len = wildcardlength - starp - 1;
            break;
        }
    }

    // 와일드카드 탐색 실행
    if (starp != -1) {
        for (int i = 0; i <= textlength - front_len; i++) {
            int j = 0;
            for (j = 0; j < front_len; j++) {
                if (text[i + j] != wildcardstring[j]) 
                    break;
            }
            
            if (j == front_len) {
                int start2 = i + j;
                // k = start2 부터 탐색하여 빈 문자열(0자) 대체 허용[cite: 2]
                for (int k = start2; k <= textlength - back_len; k++) {
                    int m = 0;
                    for (m = 0; m < back_len; m++) {
                        if (text[k + m] != wildcardstring[starp + 1 + m])
                            break;
                    }
                    if (m == back_len) {
                        // 일치 구간 출력[cite: 2, 3]
                        printf("Index: %d Match: ", i);
                        int match_len = (k + back_len) - i;
                        for (int p = 0; p < match_len; p++) {
                            putchar(text[i + p]);
                        }
                        printf("\n");

                        countwild++;
                        i = k + back_len - 1; // 탐색 위치 건너뛰기[cite: 2]
                        break;
                    }
                }
            }
        }
    }

    printf("Count: %d\n", countwild);
    return 0;
}