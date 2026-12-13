# 21. Merge Two Sorted Lists
# 두 리스트 중 앞의 값이 더 작은 쪽에서 한 노드만 옮깁니다. 한쪽이 끝나면 남은 줄을 통째로 잇습니다.
from typing import Optional


class Solution:
    def mergeTwoLists(self, list1: Optional["ListNode"],
                      list2: Optional["ListNode"]) -> Optional["ListNode"]:
        dummy = ListNode()
        tail = dummy

        while list1 and list2:
            if list1.val <= list2.val:
                tail.next = list1
                list1 = list1.next
            else:
                tail.next = list2
                list2 = list2.next
            tail = tail.next

        tail.next = list1 if list1 else list2
        return dummy.next
