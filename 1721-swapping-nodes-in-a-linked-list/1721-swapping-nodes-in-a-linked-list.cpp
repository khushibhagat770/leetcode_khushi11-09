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
    ListNode* swapNodes(ListNode* head, int k) {
        vector<int>ans;
        ListNode* mover = head;
        while(mover != NULL){
            ans.push_back(mover->val);
            mover = mover->next; 
        }
        int m = k-1;
        int n = ans.size()-k;
        swap(ans[m],ans[n]);
        ListNode* dummy = new ListNode(0);
        ListNode* mover1 = dummy;
        for(int i=0;i<ans.size();i++){
            ListNode* temp = new ListNode(ans[i]);
            mover1->next = temp;
            mover1 = temp;
        }
        return dummy->next;
    }
};