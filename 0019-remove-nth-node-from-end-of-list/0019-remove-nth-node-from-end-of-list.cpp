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
        ListNode* mover = head;
        vector<int>ans;
        while(mover!=NULL){
            ans.emplace_back(mover->val);
            mover = mover->next;
        }
        int v = ans.size();
        int k = ans.size()-n;
        ans.erase(ans.begin()+k);
        v--;
        ListNode* dum = new ListNode(0);
        ListNode* m = dum;
        for(int i =0;i<v;i++){
            ListNode* temp = new ListNode(ans[i]);
            m->next = temp;
            m = temp;
        }
        return dum->next;
    }
};