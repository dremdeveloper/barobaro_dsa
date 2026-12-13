// 206. Reverse Linked List
// 다음 노드의 위치를 먼저 기억하세요. 연결 방향을 바꾼 뒤에는 원래 다음 노드로 갈 길이 사라집니다.
/*
 * LeetCode가 미리 정의해 두는 클래스입니다.
 * class ListNode {
 *     int val;
 *     ListNode next;
 * }
 */
class Solution {
    public ListNode reverseList(ListNode head) {
        ListNode prev = null;
        ListNode cur = head;

        while (cur != null) {
            ListNode next = cur.next;
            cur.next = prev;
            prev = cur;
            cur = next;
        }
        return prev;
    }
}
