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
    ListNode* insertGreatestCommonDivisors(ListNode* head) {
        ListNode* mover = head;
        vector<int>ans;
        while(mover!=NULL){
            ans.push_back(mover->val);
            mover = mover->next;
        }
        vector<int>final;
        for(int i =0;i<ans.size()-1;i++){
           int k = min(ans[i],ans[i+1]);
           for(int j=k;j>=1;j--){
                if(ans[i]%j == 0 && ans[i+1]%j==0){
                    final.push_back(j);
                    j=0;
                }
           }
        }
        vector<int>f;
        int m = ans.size();
        for(int i=0;i<m;i++){
            if(i<ans.size()){
            f.push_back(ans[i]);
            }
            if(i<final.size()){ 
            f.push_back(final[i]);
        }
        
    }
     ListNode* dum = new ListNode(0);
    ListNode* me = dum;
    for(int i =0;i<f.size();i++){
        ListNode* temp = new ListNode(f[i]);
        me->next = temp;
        me = temp;
    }
        return dum->next;
    
    }
};