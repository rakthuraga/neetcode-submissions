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
    void reorderList(ListNode* head) {

        ListNode* fast = head->next;
        ListNode* slow = head;

        ListNode* first = head;
        ListNode* ans = head;

        while(fast != nullptr && fast->next != nullptr)
        {
            fast = fast->next->next;
            slow = slow->next;
        }

        ListNode* slowStart = slow;

        slow = slow->next;

        ListNode* prev = nullptr;
        while(slow != nullptr)
        {
            ListNode* temp = slow->next;
            slow->next = prev;
            prev = slow;
            slow = temp;
        }

        slowStart->next = nullptr;

        while(prev != nullptr)
        {
            ListNode* temp = first->next;

            ListNode* prevTemp = prev->next;

            first->next = prev;

            prev->next = temp;

            prev = prevTemp;

            first = temp;
        }




    }
};
