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
    ListNode* partition(ListNode* head, int x) {
        vector<int>ans;
        ListNode* mover = head;
        while(mover!=NULL){
            ans.push_back(mover->val);
            mover = mover->next;
        }
        int n = ans.size();
        int j = 0;
        vector<int>final;
        for(int i =0;i<n;i++){
            if(ans[i]<x){
                final.push_back(ans[i]);
            }
        }
        for(int i = 0; i<n ;i++){
            if(ans[i]>=x){
                final.push_back(ans[i]);
            }
        }
        ListNode* dummy = new ListNode(0);
        ListNode* mover1 = dummy;
        for(int i =0;i<final.size();i++){
            ListNode* temp = new ListNode(final[i]);
            mover1->next = temp;
            mover1 = temp;
        }
        return dummy->next;
    }
};