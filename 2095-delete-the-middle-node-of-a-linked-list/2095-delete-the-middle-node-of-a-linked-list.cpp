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
    ListNode* deleteMiddle(ListNode* head) {
        vector<int>ans;
        ListNode* mover = head;
        while(mover!=NULL){
            ans.push_back(mover->val);
            mover = mover->next;
        }
        int n = ans.size();
        int k = (n/2);
        ans.erase(ans.begin()+k);
        n = n-1;
        ListNode* newList = new ListNode(0);
        ListNode* mover1 = newList;
        for(int i =0;i<n;i++){
            ListNode* temp = new ListNode(ans[i]);
            mover1->next = temp;
            mover1 = temp;
        }
        return newList->next;
    }
};