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
    ListNode* oddEvenList(ListNode* head) {
        ListNode* mover = head;
        vector<int>ans;
        while(mover!=NULL){
            ans.emplace_back(mover->val);
            mover = mover->next;
        }
        vector<int>final;
        vector<int>f;

        for(int i=0;i<ans.size();i++){
            if(i%2 == 0){
                final.emplace_back(ans[i]);
            }
            else{
                f.emplace_back(ans[i]);
              }
            }

        final.insert(final.end(),f.begin(),f.end());

        ListNode* dum = new ListNode(0);
        ListNode* m1 = dum;
        for(int i =0;i<final.size();i++){
            ListNode* temp = new ListNode(final[i]);
            m1->next = temp;
            m1 = temp;
        }
        return dum->next;
    }
};