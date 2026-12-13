// 217. Contains Duplicate
// 처음 보는 값만 기록합니다. 이미 기록한 값을 다시 만나면 뒤를 더 확인할 필요가 없습니다.
import java.util.HashSet;
import java.util.Set;

class Solution {
    public boolean containsDuplicate(int[] nums) {
        Set<Integer> seen = new HashSet<>();
        for (int x : nums) {
            if (!seen.add(x)) {     // 이미 있으면 add가 false를 돌려줍니다.
                return true;
            }
        }
        return false;
    }
}
