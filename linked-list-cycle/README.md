# Linked List Cycle

| | |
|---|---|
| **Difficulty** | 🟢 Easy |
| **Language** | Cpp |
| **Solved** | 2026-12-02 |
| **LeetCode** | [Linked List Cycle](https://leetcode.com/problems/linked-list-cycle/) |

## Tags

`Hash Table` · `Linked List` · `Two Pointers` · `Floyd's Cycle Finding Algorithm`

---

## Problem Statement

Given `head`, the head of a linked list, determine if the linked list has a cycle in it.

There is a cycle in a linked list if there is some node in the list that can be reached again by continuously following the `next` pointer. Internally, `pos` is used to denote the index of the node that tail's `next` pointer is connected to. **Note that `pos` is not passed as a parameter**.

Return `true`*if there is a cycle in the linked list*. Otherwise, return `false`.

**Example 1:**

```
Input: head = [3,2,0,-4], pos = 1
Output: true
Explanation: There is a cycle in the linked list, where the tail connects to the 1st node (0-indexed).
```

**Example 2:**

```
Input: head = [1,2], pos = 0
Output: true
Explanation: There is a cycle in the linked list, where the tail connects to the 0th node.
```

**Example 3:**

```
Input: head = [1], pos = -1
Output: false
Explanation: There is no cycle in the linked list.
```

**Constraints:**

- The number of the nodes in the list is in the range [0, 104].
- -105 <= Node.val <= 105
- pos is -1 or a valid index in the linked-list.

**Follow up:** Can you solve it using `O(1)` (i.e. constant) memory?

---

## Solution

See [`linked-list-cycle.cpp`](./linked-list-cycle.cpp) for the full solution.

```cpp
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
```

---

*Auto-synced by [LeetCode → GitHub Sync](https://github.com) Chrome Extension.*
