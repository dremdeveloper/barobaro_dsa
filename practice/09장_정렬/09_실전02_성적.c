// 09장 실전 02  성적순으로 정렬하기
// 점수가 같은 두 학생을 바꾸는 순간이 있는지 찾아보세요.

#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char name[101];
    int score;
} Student;

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 1) return 1;
    Student *a = calloc(n, sizeof *a);
    if (!a) return 1;
    for (int i = 0; i < n; i++) {
        Student current;
        if (scanf("%100s%d", current.name, &current.score) != 2) {
            free(a);
            return 1;
        }
        // 같은 점수를 만나면 거기서 멈춥니다. 먼저 읽은 학생이 앞에 남습니다.
        int j = i;
        while (j > 0 && a[j - 1].score < current.score) {
            a[j] = a[j - 1];
            j--;
        }
        a[j] = current;
    }
    for (int i = 0; i < n; i++) printf("%s %d\n", a[i].name, a[i].score);
    free(a);
    return 0;
}
