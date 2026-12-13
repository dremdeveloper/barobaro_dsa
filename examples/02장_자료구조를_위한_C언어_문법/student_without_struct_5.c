// 02.3  첫 학생의 점수에 둘째 학생의 학점을 붙여도 실행됩니다. 이런 실수를 어떻게 막을까요?

#include <stdio.h>

void printStudent(int scores[], char grade)
{
    printf("국어: %d, 영어: %d, 수학: %d, 학점: %c\n",
           scores[0], scores[1], scores[2], grade);
}

int main(void)
{
    // ❶ 학생마다 점수 배열과 학점 변수를 따로 선언
    int scores1[3] = {90, 85, 95};
    char grade1 = 'A';

    int scores2[3] = {80, 75, 85};
    char grade2 = 'B';

    // ❷ 같은 학생의 점수와 학점을 짝지어 전달
    printStudent(scores1, grade1);
    printStudent(scores2, grade2);

    return 0;
}
