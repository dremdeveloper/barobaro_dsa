// 02.3  맨 앞 점수 90이 무슨 과목인지, 출력하는 쪽과 저장하는 쪽을 함께 읽어 보세요.

#include <stdio.h>

void printStudent(int scores[], char grade)
{
    printf("국어: %d, 영어: %d, 수학: %d, 학점: %c\n",
           scores[0], scores[1], scores[2], grade);
}

int main(void)
{
    int scores[3] = {90, 85, 95}; // ❶ 국어, 영어, 수학 점수
    char grade = 'A';            // ❷ 학점

    printStudent(scores, grade); // ❸ 점수와 학점을 인자로 전달

    return 0;
}
