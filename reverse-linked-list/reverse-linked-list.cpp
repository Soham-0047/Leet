// Reverse Linked List | Easy
// https://leetcode.com/problems/reverse-linked-list/
// Solved: 2026-12-01
//
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        // we have create three pointers
    ListNode* prev = NULL;
    ListNode* nxt = NULL;
    ListNode* cur = head;

    while(cur != NULL){
        nxt = cur->next;
        cur->next = prev;
        prev = cur;
        cur = nxt;
    }
    return prev;
    }
};