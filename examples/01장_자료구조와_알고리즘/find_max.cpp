// 01.2 최댓값 찾기 | 비어 있지 않은 벡터를 읽기만 하므로 const 참조로 받습니다.
#include <iostream>
#include <vector>

int find_max(const std::vector<int>& scores) {
    int best = scores[0];  // ❶ 점수가 모두 음수여도 첫 점수는 후보입니다.
    for (std::size_t i = 1; i < scores.size(); ++i) {
        if (scores[i] > best) {  // ❷ 앞에서 본 점수보다 클 때만 바꿉니다.
            best = scores[i];
        }
    }
    return best;
}

int main() {
    std::vector<int> scores = {13, 25, 17};
    std::cout << find_max(scores) << '\n';
}
