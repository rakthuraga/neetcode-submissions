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

        ListNode* prev = nullptr;
        while(head != nullptr)
        {
            ListNode* temp = head->next;   //1 2 3
            head->next = prev;  // nullptr <- 0 <- 1 <- 2
            prev = head; // prev = 0 1 2
            head = temp; // 1 2 3 
            
        }
        return prev;
        
    }
};
