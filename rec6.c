#include <stdio.h>
float power(float val, int pow) {
    if(pow == 0)
        return 1.0;
    return val * power(val, pow-1);
}
int main() {
    float val;
    int pow;
    for(int i = 0; i < 4; i++) {
        printf("밑을 입력하세요: ");
        scanf("%f", &val);
        printf("지수를 입력하세요: ");
        scanf("%d", &pow);
        printf("power(%.2f, %d)= %.2f\n", val, pow, power(val, pow));
    }
    return 0;
}