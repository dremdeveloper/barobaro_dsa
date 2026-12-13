// 05장 실전 01  2진수 변환하기
// 13을 2로 나누면 가장 먼저 어느 자리의 숫자가 나오나요?

#include <limits.h>
#include <stdio.h>

int main(void) {
    unsigned long long n;
    if (scanf("%llu", &n) != 1) return 1;
    int bits[sizeof n * CHAR_BIT];
    int size = 0;

    // 0도 한 번은 나누어야 스택에 0 한 자리가 들어갑니다.
    do {
        bits[size++] = n % 2;
        n /= 2;
    } while (n > 0);

    // 나머지를 넣은 순서와 거꾸로 읽으면 가장 높은 자리부터 나옵니다.
    while (size > 0) printf("%d", bits[--size]);
    putchar('\n');
    return 0;
}
