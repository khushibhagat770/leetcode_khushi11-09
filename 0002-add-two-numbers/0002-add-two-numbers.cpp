
class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        vector<int> a1, a2;

        ListNode* m1 = l1;
        ListNode* m2 = l2;

        while(m1 != NULL) {
            a1.push_back(m1->val);
            m1 = m1->next;
        }

        while(m2 != NULL) {
            a2.push_back(m2->val);
            m2 = m2->next;
        }

        int n = a1.size();
        int m = a2.size();

        vector<int> f;
        int carry = 0;
        int i = 0;

        while(i < n || i < m || carry != 0) {
            int sum = carry;

            if(i < n) {
                sum += a1[i];
            }

            if(i < m) {
                sum += a2[i];
            }

            f.push_back(sum % 10);
            carry = sum / 10;

            i++;
        }

        ListNode* dummy = new ListNode(0);
        ListNode* mover = dummy;

        for(int i = 0; i < f.size(); i++) {
            ListNode* temp = new ListNode(f[i]);
            mover->next = temp;
            mover = temp;
        }

        return dummy->next;
    }
};
