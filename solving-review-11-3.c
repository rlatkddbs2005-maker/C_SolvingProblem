#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

int willdcard(char arr1[], char arr2[]) {
    int len1 = strlen(arr1);
    int len2 = strlen(arr2);
    int starpoint = -1;
    int sharppoint = -1;
    int sharpcount = 0;
    int count = 0;

    for (int i = 0; i < len2; i++) {
        if (arr2[i] == '*') {
            starpoint = i;
            break;
        } else if (arr2[i] == '#') {
            if (sharppoint == -1) {
                sharppoint = i; 
            }
            sharpcount++;   
        }
    }

    if (starpoint != -1) {
        int len_front = starpoint;
        int len_back = len2 - starpoint - 1;
        for (int i = 0; i <= len1 - len_front; i++) {
            int j = 0;
            for (j = 0; j < len_front; j++) {
                if (arr1[i + j] != arr2[j])
                    break;
            }
            if (j == len_front) {
                int start2 = i + j;
                for (int k = start2 + 1; k <= len1 - len_back; k++) {
                    if (arr1[k - 1] == ' ')
                        break;
                    int m = 0;
                    for (m = 0; m < len_back; m++) {
                        if (arr1[k + m] != arr2[starpoint + 1 + m])
                            break;
                    }
                    if (m == len_back) {
                        count++;
                        i = k + len_back - 1;
                        break;
                    }
                }
            }
        }
    }
    else if (sharppoint != -1) {
        int len_front = sharppoint;
        int len_back = len2 - sharppoint - sharpcount; 

        for (int i = 0; i <= len1 - len2; i++) {
            int j = 0;
            for (j = 0; j < len_front; j++) {
                if (arr1[i + j] != arr2[j])
                    break;
            }

            if (j == len_front) {
                int has_blank = 0;
                for (int h = 0; h < sharpcount; h++) {
                    if (arr1[i + len_front + h] == ' ') {
                        has_blank = 1;
                        break;
                    }
                }

                if (has_blank != 1) {
                    int k = i + len_front + sharpcount;
                    int m = 0;
                    for (m = 0; m < len_back; m++) {
                        if (arr1[k + m] != arr2[sharppoint + sharpcount + m])
                            break;
                    }

                    if (m == len_back) {
                        count++;
                        i = k + len_back - 1;
                    }
                }
            }
        }
    }
    else {
        for (int i = 0; i <= len1 - len2; i++) {
            int j = 0;
            for (j = 0; j < len2; j++) {
                if (arr1[i + j] != arr2[j])
                    break;
            }
            if (j == len2) {
                count++;
                i = i + j - 1;
            }
        }
    }
    return count;
}

int main(void) {
    char string[] = "tiger tiker hier their toner tigger tiggggger tier";
    char search[100];
    for (int i = 0; i < 4; i++) {
        puts(string);
        printf("input word: ");
        scanf("%s", search);
        printf("Number of times: %d\n\n", willdcard(string, search));
    }
    return 0;
}