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
    ListNode* mergeNodes(ListNode* head) {
        ListNode* mover = head;
        vector<int>ans;
        while(mover!=NULL){
            ans.emplace_back(mover->val);
            mover = mover->next;
        }
        int sum = 0;
        vector<int>f;
        int i =1;
         while(i<ans.size()-1){
            int sum = 0;
            while(ans[i]!=0){
                sum += ans[i];
                i++;
            }
            f.push_back(sum);
            i++;
        }
        ListNode* dum = new ListNode(0);
        ListNode* m = dum;
        for(int i=0;i<f.size();i++){
            ListNode* temp = new ListNode(f[i]);
            m->next = temp;
            m = temp;
        }
        return dum->next;
    }
};