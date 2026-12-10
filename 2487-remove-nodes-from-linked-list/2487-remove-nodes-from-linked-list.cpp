class Solution {
public:
    ListNode* removeNodes(ListNode* head) {
        ListNode* mover = head;
        vector<int>ans;
        while(mover!=NULL){
            ans.push_back(mover->val);
            mover = mover->next;
        }
        vector<int>final;
        int maxi = 0;
        for(int i = ans.size()-1; i >= 0; i--){
            if(ans[i]>=maxi){
                final.push_back(ans[i]);
            }
            maxi = max(maxi,ans[i]);
        }
        reverse(final.begin(),final.end());
        ListNode* dum = new ListNode(0);
        ListNode* m = dum;
        for(int i=0; i<final.size();i++){
            ListNode* temp = new ListNode(final[i]);
            m->next = temp;
            m = temp;
        }
        return dum->next;
    }
};