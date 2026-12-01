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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        vector<int>ans;
        ListNode* mover = head;
        while(mover!=NULL){
            ans.push_back(mover->val);
            mover = mover->next;
        } 
        int l = left-1;
        int r = right-1; 
        reverse(ans.begin()+l , ans.begin()+right);
        ListNode* dummy = new ListNode(0);
        ListNode* dmover = dummy;
        for(int i = 0; i< ans.size();i++){
            ListNode* temp = new ListNode(ans[i]);
            dmover->next = temp;
            dmover = temp;
        }
        return dummy->next;
    }
};