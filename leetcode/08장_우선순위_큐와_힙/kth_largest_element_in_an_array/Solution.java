// 215. Kth Largest Element in an Array
// 같은 값도 따로 셉니다. 9, 9, 4에서 두 번째로 큰 값은 9입니다.
import java.util.PriorityQueue;

class Solution {
    public int findKthLargest(int[] nums, int k) {
        PriorityQueue<Integer> heap = new PriorityQueue<>();   // 큰 값 k개만 담는 최소 힙

        for (int num : nums) {
            if (heap.size() < k) {
                heap.offer(num);
            } else if (num > heap.peek()) {
                heap.poll();
                heap.offer(num);
            }
        }
        return heap.peek();
    }
}
