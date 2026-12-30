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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {

        ListNode* left = list1;
        ListNode* right = list2;

        ListNode* head = new ListNode;

        ListNode* helper = head;

        while(left != nullptr && right != nullptr)
        {
            if(left->val <= right->val)
            {
                
                ListNode* newAns = new ListNode;
                newAns = left;
                helper->next = newAns;
                helper = helper->next;
                left = left->next;
            }
            else
            {
                ListNode* newAns = new ListNode;
                newAns = right;
                helper->next = newAns;
                helper = helper->next;
                right = right->next;
            }
        }

        while(left != nullptr)
        {
            ListNode* newAns = new ListNode;
            newAns = left;
            helper->next = newAns;
            helper = helper->next;
            left = left->next;
        }
        while(right != nullptr)
        {
            ListNode* newAns = new ListNode;
            newAns = right;
            helper->next = newAns;
            helper = helper->next;
            right = right->next;
        }
        return head->next;
        
    }
};
