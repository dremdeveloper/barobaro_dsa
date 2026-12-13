// 02.2  처음 읽은 10과 나중에 바꾼 20은 같은 자리에 담깁니다. 어느 줄에서 바뀌는지 찾아보세요.

#include <stdio.h>

int main(void)
{
    int num = 10;
    int *ptr;       // ❶ int형 변수를 가리킬 포인터 선언
    ptr = &num;     // ❷ ptr에 num의 주소 저장

    printf("%d\n", *ptr);  // ❸ ptr이 가리키는 변수의 값을 읽어 출력

    *ptr = 20;             // ❹ ptr이 가리키는 변수의 값을 20으로 변경
    printf("%d\n", num);   // ❺ num의 변경된 값을 출력

    return 0;
}
