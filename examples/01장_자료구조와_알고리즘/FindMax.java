// 01.2 최댓값 찾기 | 원소가 한 개 이상인 배열을 넘깁니다.
public class FindMax {
    static int findMax(int[] scores) {
        int best = scores[0];  // ❶ 점수가 모두 음수여도 첫 점수는 후보입니다.
        for (int i = 1; i < scores.length; i++) {
            if (scores[i] > best) {  // ❷ 더 큰 점수를 만날 때만 바꿉니다.
                best = scores[i];
            }
        }
        return best;
    }

    public static void main(String[] args) {
        int[] scores = {13, 25, 17};
        System.out.println(findMax(scores));
    }
}
