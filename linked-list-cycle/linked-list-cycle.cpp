// Linked List Cycle | Easy
// https://leetcode.com/problems/linked-list-cycle/
// Solved: 2026-12-02
//
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *detectCycle(ListNode *head) {
        //so basically for this we need two pointers slow and fast
        ListNode* sl = head;
        ListNode* fa = head;
        bool boolisCycle = false;
        //First we need to detect if there is cycle
        while(fa != NULL && fa->next != NULL){
            sl = sl->next;
            fa = fa->next->next;
            if(sl == fa){
                boolisCycle = true;
                break;
            }
        }
        if(!boolisCycle) return NULL;
        sl = head;
        while(sl != fa){
            sl = sl->next;
            fa = fa->next;
        }
        return sl;
    }
};