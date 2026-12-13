# 02.4  책에서는 100만 번 더할 때의 스택 한계를 다룹니다. 여기서는 5부터 0까지 내려갔다가 돌아오는 과정을 봅니다.
# sum_recursive.c를 Python으로 옮긴 코드입니다.


def recursive_sum(n):       # sum은 파이썬 내장 함수 이름이라 recursive_sum으로 씁니다.
    if n == 0:              # ❶ 기저 조건
        return 0
    return n + recursive_sum(n - 1)     # ❷ 재귀 단계


if __name__ == "__main__":
    print(recursive_sum(5))
