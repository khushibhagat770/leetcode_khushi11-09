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
    int numComponents(ListNode* head, vector<int>& nums) {
        ListNode* mover = head;
        int count = 0;
        bool prev = false;

        while(mover != NULL) {
            bool found = false;

            for(int i = 0; i < nums.size(); i++) {
                if(mover->val == nums[i]) {
                    found = true;
                    break;
                }
            }

            if(found && !prev) {
                count++;
            }

            prev = found;
            mover = mover->next;
        }

        return count;
    }
};
