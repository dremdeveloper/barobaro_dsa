// 02.3  함수가 끝나도 90점이 남습니다. 앞의 값 전달 예제에서 30이 그대로였던 이유와 비교해 보세요.

#include <stdio.h>

struct Student {
    int id;
    char name[20];
    double score;
};

void updateScore(struct Student *ptr)
{
    (*ptr).score = 90.0;  // ❶ (*ptr).score는 ptr->score와 같은 표현입니다.
}

int main(void)
{
    struct Student s1 = {1001, "Kim", 85.5};

    updateScore(&s1); // ❷ 구조체의 주소 전달

    printf("%.1f\n", s1.score);
    return 0;
}
