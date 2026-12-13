// 232. Implement Queue using Stacks
// 꺼내는 쪽 스택에 값이 남아 있을 때 옮기면 새 값이 먼저 나옵니다. 비었을 때만 옮깁니다.
import java.util.ArrayDeque;
import java.util.Deque;

class MyQueue {
    private final Deque<Integer> in = new ArrayDeque<>();
    private final Deque<Integer> out = new ArrayDeque<>();

    public MyQueue() {
    }

    public void push(int x) {
        in.push(x);
    }

    public int pop() {
        moveIfEmpty();
        return out.pop();
    }

    public int peek() {
        moveIfEmpty();
        return out.peek();
    }

    public boolean empty() {
        return in.isEmpty() && out.isEmpty();
    }

    private void moveIfEmpty() {
        if (out.isEmpty()) {
            while (!in.isEmpty()) {
                out.push(in.pop());
            }
        }
    }
}
