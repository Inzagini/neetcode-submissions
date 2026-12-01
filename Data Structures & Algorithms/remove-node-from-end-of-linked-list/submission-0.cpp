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


        ListNode *cur = head;
        while(cur && n - 1 > 0){
            n--;
            cur = cur->next;
        }

        ListNode *toRemove = head;
        ListNode *prev = nullptr;

        while (cur->next){

            prev = toRemove;
            toRemove = toRemove->next;
            cur = cur->next;
        }

        if (toRemove){
            if (prev)
                prev->next = toRemove->next;
            else
                head = toRemove->next;
        }

        return head;
    }
};
