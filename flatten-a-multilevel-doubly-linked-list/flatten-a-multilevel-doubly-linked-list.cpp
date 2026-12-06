// Flatten a Multilevel Doubly Linked List | Medium
// https://leetcode.com/problems/flatten-a-multilevel-doubly-linked-list/
// Solved: 2026-12-06
//
/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* prev;
    Node* next;
    Node* child;
};
*/

class Solution {
public:
    Node* flatten(Node* head) {
        if(head == NULL) return head;
        
        Node* cur = head; //intially points to the head;
        while(cur != NULL){

            if(cur->child != NULL){
                Node* next = cur->next;
                cur->next  = flatten(cur->child);
                cur->next->prev =  cur;
                cur->child = NULL;

                //now tail node
                while(cur->next != NULL){
                    cur = cur->next;
                }

                if(next != NULL){
                    next->prev = cur;
                    cur->next = next;
                }
            }

            cur = cur->next;
        }
        return head;
    }
};