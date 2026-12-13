# 01.2 최댓값 찾기 | 원소가 한 개 이상인 리스트를 넘깁니다.
def find_max(scores):
    best = scores[0]  # ❶ 점수가 모두 음수여도 첫 점수는 후보입니다.
    for i in range(1, len(scores)):
        if scores[i] > best:  # ❷ 더 큰 점수를 만날 때만 바꿉니다.
            best = scores[i]
    return best


if __name__ == "__main__":
    print(find_max([13, 25, 17]))
