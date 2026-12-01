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
    ListNode* res = new ListNode();
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        int remainder{};
        ListNode* cur = res;
        while (l1 || l2) {
            int sum{};
            if (l1) sum += l1->val;
            if (l2) sum += l2->val;

            if (remainder){
                sum += 1;
                remainder = 0;
            }

            if (sum > 9){
                remainder = 1;
                sum = sum % 10;
            }


            cur->next = new ListNode(sum);

            if (l1)
                l1 = l1->next;
            if (l2)
                l2 = l2->next;
            cur = cur->next;
        }

        if (remainder)
            cur->next = new ListNode(1);

        return res->next;
    }
};
