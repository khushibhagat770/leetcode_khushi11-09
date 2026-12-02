class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {
       vector<int>ans;
       ListNode* mover = head;
       while(mover!=NULL){
        ans.push_back(mover->val);
        mover = mover->next;
       }
       int n = ans.size();
       if(n==0) return head;
       k = k % n;
       vector<int>fans;
       for(int i=ans.size()-1;i>=ans.size()-k;i--){
            fans.push_back(ans[i]);
       }
       reverse(fans.begin(),fans.end());
       for(int i=0;i<n-k;i++){
            fans.push_back(ans[i]);
       }
       ListNode* dummy = new ListNode(0);
       ListNode* mover1 = dummy;
       for(int i =0;i<fans.size();i++){
        ListNode* temp = new ListNode(fans[i]);
        mover1->next = temp;
        mover1 = temp;
       }
       return dummy->next;

    }
};