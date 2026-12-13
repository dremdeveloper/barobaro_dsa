// 02.4  책에서는 100만 번 더할 때의 스택 한계를 다룹니다. 여기서는 5부터 0까지 내려갔다가 돌아오는 과정을 봅니다.
// sum_recursive.c를 Java로 옮긴 코드입니다.
public class SumRecursive {
    static long sum(int n) {
        if (n == 0) {           // ❶ 기저 조건
            return 0;
        }
        return n + sum(n - 1);  // ❷ 재귀 단계
    }

    public static void main(String[] args) {
        System.out.println(sum(5));
    }
}
