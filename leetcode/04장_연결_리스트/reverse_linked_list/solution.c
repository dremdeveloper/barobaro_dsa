/* 206. Reverse Linked List */
// 다음 노드의 위치를 먼저 기억하세요. 연결 방향을 바꾼 뒤에는 원래 다음 노드로 갈 길이 사라집니다.
#include <stddef.h>  // NULL

/*
 * LeetCode가 미리 정의해 두는 구조체입니다.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */

struct ListNode* reverseList(struct ListNode* head) {
    struct ListNode *prev = NULL;
    struct ListNode *cur = head;

    while (cur != NULL) {
        struct ListNode *next = cur->next;   /* 끊기 전에 다음 노드를 기억합니다. */
        cur->next = prev;
        prev = cur;
        cur = next;
    }
    return prev;
}
