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
     ListNode* insertionSortList(ListNode* head) {
        ListNode* mover = head;
        vector<int>ans;
        vector<int>final;
        while(mover!=NULL){
            ans.push_back({mover->val});
            mover = mover->next;
        }
        sort(ans.begin(),ans.end());
        ListNode* dum = new ListNode(0);
        ListNode* m = dum;
        for(int i = 0; i< ans.size();i++){
            ListNode* temp = new ListNode(ans[i]);
            m->next = temp;
            m = temp;
        }
        return dum->next;
    }
    };