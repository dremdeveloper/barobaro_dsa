# 02.1  13을 더한 직후에는 13, 다음에는 38입니다. 마지막에 17을 더하면 얼마일까요?
# array_sum.c를 Python으로 옮긴 코드입니다.
arr = [13, 25, 17]
total = 0                   # sum은 파이썬 내장 함수 이름이라 total로 씁니다.

# ❶ 배열의 모든 원소를 차례로 total에 더하기
for x in arr:
    total += x

# ❷ 합계 출력
print(total)
