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
    ListNode* removeNthFromEnd(ListNode* head, int n) {

        ListNode* temp = head;
        ListNode* secondTemp = head;
        ListNode* prev = nullptr;
        int counter = 0;
        int secondCounter = 0;
        int total = 0;

        while(temp != nullptr)
        {
            counter++;
            temp = temp->next;
        }

        total = counter - n;

        if(counter == 1 && n == 1)
        {
            head = nullptr;
            return head;
        }

        while(secondTemp != nullptr)
        {
            
            if(secondCounter == total)
            {                
                if(prev == nullptr)
                {
                    head = secondTemp->next;
                }
                else
                {
                    prev->next = secondTemp->next;
                }
                break;
            
            }
            
            prev = secondTemp;
            secondCounter++;
            secondTemp = secondTemp->next;
        }

        return head;


        
    }
};