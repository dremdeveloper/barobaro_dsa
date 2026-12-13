// 933. Number of Recent Calls
// 시각이 3001이면 1에 들어온 요청도 아직 셉니다. 왼쪽 경계와 같은 요청은 버리지 않습니다.
import java.util.ArrayDeque;
import java.util.Queue;

class RecentCounter {
    private final Queue<Integer> queue = new ArrayDeque<>();

    public RecentCounter() {
    }

    public int ping(int t) {
        queue.offer(t);
        while (queue.peek() < t - 3000) {
            queue.poll();
        }
        return queue.size();
    }
}
