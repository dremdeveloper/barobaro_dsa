// 39. Combination Sum
// 같은 수를 또 골라도 됩니다. 다음 후보를 방금 고른 위치부터 보면 순서만 다른 답도 막을 수 있습니다.
import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;

class Solution {
    public List<List<Integer>> combinationSum(int[] candidates, int target) {
        Arrays.sort(candidates);
        List<List<Integer>> result = new ArrayList<>();
        backtrack(candidates, 0, target, new ArrayList<>(), result);
        return result;
    }

    private void backtrack(int[] cand, int start, int remain, List<Integer> path, List<List<Integer>> result) {
        if (remain == 0) {
            result.add(new ArrayList<>(path));
            return;
        }
        for (int i = start; i < cand.length; i++) {
            if (cand[i] > remain) {
                break;
            }
            path.add(cand[i]);
            backtrack(cand, i, remain - cand[i], path, result);
            path.remove(path.size() - 1);
        }
    }
}
