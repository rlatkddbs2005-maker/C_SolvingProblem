/* ===== 이전 풀이 (반복문 방식, 참고용) =====
#include <stdio.h>
#include <string.h>
void backward(char w[]) {
    int a;
    a = strlen(w);
    for(int i = 0; i < a/2; i++) {
        char temp;
        if(w[i] != '\0') {
            temp = w[a-1-i];
            w[a-1-i] = w[i];
            w[i] = temp;
        }
    }
}
int main() {
    char str[100];
    printf("Enter the string");
    gets(str);
    backward(str);
    puts(str);
    return 0;
}
===== 끝 ===== */

/* ===== 새 풀이: 재귀로 풀기 (배열, string.h, for문 사용 금지) ===== */
#include <stdio.h>

void wrt_backward(void) {
    int c;
    c = getchar();
    if(c != '\n' && c != EOF) {
        wrt_backward();
        putchar(c);
    } 
}

int main(void) {
    printf("input a line: ");
    wrt_backward();
    printf("\n");
    return 0;
}