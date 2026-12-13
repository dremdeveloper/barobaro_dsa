// 01.2 최댓값 찾기 | 원소가 한 개 이상인 배열을 넘깁니다.
#include <stdio.h>

int find_max(int arr[], int n) {
    // ❶ 모두 음수인 배열에서도 답이 나오도록 첫 번째 값에서 시작합니다.
    int max = arr[0];
    for (int i = 1; i < n; i++) {
        // ❷ 이번 비교가 끝나면 max는 0번부터 i번까지 본 값 중 가장 큽니다.
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

int main(void) {
    int scores[] = {13, 25, 17};
    int n = sizeof(scores) / sizeof(scores[0]);
    printf("%d\n", find_max(scores, n));
    return 0;
}
