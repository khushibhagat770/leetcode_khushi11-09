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
    ListNode* middleNode(ListNode* head) {
        ListNode* mover = head;
        vector<int>final;
        while(mover!=NULL){
            final.push_back(mover->val);
            mover = mover->next;
        }
        int n = final.size();
        int k = n/2;
        ListNode* dummy = new ListNode(0);
        ListNode* m1 = dummy;
        for(int i = k ;i<n;i++){
            ListNode* temp = new ListNode(final[i]);
            m1->next = temp;
            m1 = temp;
        }
        return dummy->next;
    }
};