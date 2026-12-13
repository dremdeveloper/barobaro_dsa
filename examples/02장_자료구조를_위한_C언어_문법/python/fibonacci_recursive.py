# 02.4  다섯 번째 수를 구할 때 세 번째 수를 몇 번 계산하는지 호출 순서를 그려 보세요.
# fibonacci_recursive.c를 Python으로 옮긴 코드입니다.


def fibonacci(n):
    if n <= 2:          # ❶ 기저 조건
        return 1
    return fibonacci(n - 1) + fibonacci(n - 2)      # ❷ 재귀 단계


for i in range(1, 11):
    print(fibonacci(i), end=' ')
print()
