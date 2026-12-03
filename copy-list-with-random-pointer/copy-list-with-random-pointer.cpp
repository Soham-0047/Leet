// Copy List with Random Pointer | Medium
// https://leetcode.com/problems/copy-list-with-random-pointer/
// Solved: 2026-12-03
//
/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        //first we have to copr the linked list
        if(head == NULL) return NULL;
        Node* nh = new Node(head->val);
        Node* oh = head->next;
        Node* tmp = nh;
        unordered_map<Node*,Node*>mp;
        mp[head] = nh;
        while(oh != NULL){
            Node* cp = new Node(oh->val);
            mp[oh] = cp;
            tmp->next = cp;
            tmp=tmp->next;
            oh= oh->next;
        }
        oh = head;
        tmp = nh;
        while(oh != NULL){
            tmp->random = mp[oh->random];
            oh = oh->next;
            tmp =  tmp->next;
        }
        return nh;
    }
};