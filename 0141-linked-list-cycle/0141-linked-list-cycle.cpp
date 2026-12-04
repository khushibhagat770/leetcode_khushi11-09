/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    bool hasCycle(ListNode* head) {
        vector<ListNode*> ans;
        ListNode* mover = head;

        while(mover != NULL) {
            for(int i = 0; i < ans.size(); i++) {
                if(ans[i] == mover) {
                    return true;
                }
            }
            ans.push_back(mover);
            mover = mover->next;
        }
        return false;
    }
};