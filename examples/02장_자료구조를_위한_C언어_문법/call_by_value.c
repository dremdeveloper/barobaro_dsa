// 02.2  함수 안에서 15를 넣어도 호출한 쪽에는 30이 남습니다. 두 변수에 각각 상자를 그려 보세요.

#include <stdio.h>

void change(int x) {
    // ❶ 복사본 x의 값만 15로 변경
    x = 15;
    (void)x;  // 바뀐 복사본을 일부러 쓰지 않는다는 표시입니다.
}

int main(void) {
    int y = 30;

    // ❷ y의 값을 복사해 change 함수에 전달
    change(y);

    // ❸ change 호출 뒤 y의 값 출력
    printf("%d\n", y);   // 30
    return 0;
}
