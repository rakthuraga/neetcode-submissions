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

        ListNode* currOne = list1;
        ListNode* currTwo = list2;



        ListNode dummy(0);
        ListNode* helper = &dummy;

        while(currOne != nullptr && currTwo != nullptr)
        {
            if(currOne->val <= currTwo->val)
            {
                helper->next = currOne;
                helper = helper->next;
                currOne = currOne->next;
            }
            else
            {
                helper->next = currTwo;
                helper = helper->next;
                currTwo = currTwo->next;
            }
        }

        while(currOne != nullptr)
        {
            helper->next = currOne;
            helper = helper->next;
            currOne = currOne->next;
        }

        while(currTwo != nullptr)
        {
            helper->next = currTwo;
            helper = helper->next;
            currTwo = currTwo->next;
        }

        return dummy.next;
        
    }
};
