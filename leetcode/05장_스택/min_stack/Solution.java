// 155. Min Stack
// 같은 최솟값을 두 번 넣고 한 번만 빼 보세요. 이전 단계의 최솟값이 남아 있어야 합니다.
import java.util.ArrayDeque;
import java.util.Deque;

class MinStack {
    private final Deque<Integer> values = new ArrayDeque<>();
    private final Deque<Integer> mins = new ArrayDeque<>();   // 값마다 그때까지의 최솟값

    public MinStack() {
    }

    public void push(int val) {
        values.push(val);
        mins.push(mins.isEmpty() ? val : Math.min(val, mins.peek()));
    }

    public void pop() {
        values.pop();
        mins.pop();
    }

    public int top() {
        return values.peek();
    }

    public int getMin() {
        return mins.peek();
    }
}
