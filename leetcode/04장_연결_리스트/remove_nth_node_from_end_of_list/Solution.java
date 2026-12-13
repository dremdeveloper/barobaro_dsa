// 19. Remove Nth Node From End of List
// 맨 앞 노드를 지울 수도 있습니다. 그 앞에 임시 노드를 두면 항상 직전 노드에서 연결을 고칠 수 있습니다.
class Solution {
    public ListNode removeNthFromEnd(ListNode head, int n) {
        ListNode dummy = new ListNode(0, head);
        ListNode fast = dummy;
        ListNode slow = dummy;

        for (int i = 0; i <= n; i++) {
            fast = fast.next;
        }
        while (fast != null) {
            fast = fast.next;
            slow = slow.next;
        }

        slow.next = slow.next.next;
        return dummy.next;
    }
}
