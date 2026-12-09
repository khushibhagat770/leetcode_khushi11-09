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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* m1 = l1;
        ListNode* m2 = l2;

        vector<int> a1;
        vector<int> a2;
        vector<int> final;

        while(m1 != NULL) {
            a1.push_back(m1->val);
            m1 = m1->next;
        }

        while(m2 != NULL) {
            a2.push_back(m2->val);
            m2 = m2->next;
        }

        int i = a1.size() - 1;
        int j = a2.size() - 1;
        int carry = 0;

        while(i >= 0 || j >= 0 || carry != 0) {
            int sum = carry;

            if(i >= 0) {
                sum += a1[i];
                i--;
            }

            if(j >= 0) {
                sum += a2[j];
                j--;
            }

            final.push_back(sum % 10);
            carry = sum / 10;
        }

        reverse(final.begin(), final.end());

        ListNode* dum = new ListNode(0);
        ListNode* mover = dum;

        for(int i = 0; i < final.size(); i++) {
            ListNode* temp = new ListNode(final[i]);
            mover->next = temp;
            mover = temp;
        }

        return dum->next;
    }
};
