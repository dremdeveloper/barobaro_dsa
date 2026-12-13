// 703. Kth Largest Element in a Stream
// 상위 k개만 남겨 두면 그중 가장 작은 값이 지금의 k번째로 큰 값입니다.
import java.util.PriorityQueue;

class KthLargest {
    private final PriorityQueue<Integer> heap = new PriorityQueue<>();   // 큰 값 k개만 담는 최소 힙
    private final int k;

    public KthLargest(int k, int[] nums) {
        this.k = k;
        for (int num : nums) {
            add(num);
        }
    }

    public int add(int val) {
        if (heap.size() < k) {
            heap.offer(val);
        } else if (val > heap.peek()) {
            heap.poll();
            heap.offer(val);
        }
        return heap.peek();
    }
}
