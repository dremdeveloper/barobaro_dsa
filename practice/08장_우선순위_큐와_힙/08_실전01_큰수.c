// 08장 실전 01  K번째로 큰 수 찾기
// 45가 두 번 나오면 두 번째로 큰 값은 무엇일까요?

#include <stdio.h>

static void down(int a[], int n, int i) {
    while (2 * i <= n) {
        int child = 2 * i;
        if (child < n && a[child + 1] > a[child]) child++;
        if (a[i] >= a[child]) break;
        int temp = a[i];
        a[i] = a[child];
        a[child] = temp;
        i = child;
    }
}

int main(void) {
    int a[1001], n, k;
    if (scanf("%d%d", &n, &k) != 2 || k < 1 || k > n || n > 1000) return 1;
    for (int i = 1; i <= n; i++) {
        if (scanf("%d", &a[i]) != 1) return 1;
    }
    for (int i = n / 2; i >= 1; i--) down(a, n, i);

    // 가장 큰 값을 k - 1번 꺼내고 나면 원하는 수가 루트에 남습니다.
    for (int i = 1; i < k; i++) {
        a[1] = a[n--];
        down(a, n, 1);
    }
    printf("%d\n", a[1]);
    return 0;
}
