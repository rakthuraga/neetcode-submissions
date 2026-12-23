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

        ListNode* oneGo = list1;
        ListNode* twoGo = list2;

        ListNode dummy(0);
        ListNode* helper = &dummy;

        while(oneGo != nullptr && twoGo != nullptr)
        {
            if(oneGo->val <= twoGo->val)
            {
                helper->next = oneGo;
                helper = helper->next;
                oneGo = oneGo->next;
            }
            else
            {
                helper->next = twoGo;
                helper = helper->next;
                twoGo = twoGo->next;
            }
        }

        while(oneGo != nullptr)
        {
            helper->next = oneGo;
            helper = helper->next;
            oneGo = oneGo->next;
        }

        while(twoGo != nullptr)
        {
            helper->next = twoGo;
            helper = helper->next;
            twoGo = twoGo->next;
        }

        return dummy.next;
        
    }
};
