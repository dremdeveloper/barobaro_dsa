// 02장 실전 02  평균 이상인 학생 찾기
// 평균을 화면에 표시한 값으로 비교해도 될까요?

#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char name[20];  // 영문 19자와 문자열의 끝을 표시하는 '\0'
    int score;
} Student;

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 1) return 1;
    Student *students = calloc(n, sizeof *students);
    if (students == NULL) return 1;

    long long sum = 0;
    for (int i = 0; i < n; i++) {
        if (scanf("%19s%d", students[i].name, &students[i].score) != 2) {
            free(students);
            return 1;
        }
        sum += students[i].score;
    }

    printf("평균 %.1f\n", (double)sum / n);
    for (int i = 0; i < n; i++) {
        // 점수 ≥ 합계 / 인원. 양변에 인원을 곱하면 반올림 없이 비교할 수 있습니다.
        if ((long long)students[i].score * n >= sum) {
            printf("%s %d\n", students[i].name, students[i].score);
        }
    }
    free(students);
    return 0;
}
