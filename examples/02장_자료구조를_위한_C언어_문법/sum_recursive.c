// 02.4  책에서는 100만 번 더할 때의 스택 한계를 다룹니다. 여기서는 5부터 0까지 내려갔다가 돌아오는 과정을 봅니다.

#include <stdio.h>

long long sum(int n)
{
    if (n == 0) {           // ❶ 기저 조건
        return 0;
    }
    return n + sum(n - 1);  // ❷ 재귀 단계
}

int main(void)
{
    printf("%lld\n", sum(5));
    return 0;
}
