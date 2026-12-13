// 20. Valid Parentheses
// ([)]는 개수는 맞아도 순서가 틀립니다. 가장 최근에 연 괄호부터 닫아야 합니다.
import java.util.ArrayDeque;
import java.util.Deque;

class Solution {
    public boolean isValid(String s) {
        Deque<Character> stack = new ArrayDeque<>();

        for (char c : s.toCharArray()) {
            if (c == '(' || c == '[' || c == '{') {
                stack.push(c);
            } else {
                char open = (c == ')') ? '(' : (c == ']') ? '[' : '{';
                if (stack.isEmpty() || stack.pop() != open) {
                    return false;
                }
            }
        }
        return stack.isEmpty();
    }
}
