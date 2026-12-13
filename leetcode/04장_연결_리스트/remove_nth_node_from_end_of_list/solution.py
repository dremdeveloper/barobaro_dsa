# 19. Remove Nth Node From End of List
# 맨 앞 노드를 지울 수도 있습니다. 그 앞에 임시 노드를 두면 항상 직전 노드에서 연결을 고칠 수 있습니다.
from typing import Optional


class Solution:
    def removeNthFromEnd(self, head: Optional["ListNode"], n: int) -> Optional["ListNode"]:
        dummy = ListNode(0, head)
        fast = slow = dummy

        for _ in range(n + 1):
            fast = fast.next
        while fast:
            fast = fast.next
            slow = slow.next

        slow.next = slow.next.next
        return dummy.next
