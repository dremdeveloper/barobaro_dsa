// 21. Merge Two Sorted Lists
// 두 리스트 중 앞의 값이 더 작은 쪽에서 한 노드만 옮깁니다. 한쪽이 끝나면 남은 줄을 통째로 잇습니다.
class Solution {
    public ListNode mergeTwoLists(ListNode list1, ListNode list2) {
        ListNode dummy = new ListNode();
        ListNode tail = dummy;

        while (list1 != null && list2 != null) {
            if (list1.val <= list2.val) {
                tail.next = list1;
                list1 = list1.next;
            } else {
                tail.next = list2;
                list2 = list2.next;
            }
            tail = tail.next;
        }

        tail.next = (list1 != null) ? list1 : list2;
        return dummy.next;
    }
}
