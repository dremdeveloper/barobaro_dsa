// 02.1  13을 더한 직후에는 13, 다음에는 38입니다. 마지막에 17을 더하면 얼마일까요?

#include <stdio.h>
int main(void) {
    int arr[3] = {13, 25, 17};
    int sum = 0;

    // ❶ 세 칸의 번호는 0, 1, 2입니다. i가 3이 되면 더하기 전에 멈춥니다.
    for (int i = 0; i < 3; i++) {
        sum += arr[i];  // 지금까지의 합에 이번 칸의 값을 더합니다.
    }

    // ❷ 합계 출력
    printf("%d\n", sum);
    return 0;
}
