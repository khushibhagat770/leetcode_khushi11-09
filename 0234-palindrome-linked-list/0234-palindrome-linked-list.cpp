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
    bool isPalindrome(ListNode* head) {
       ListNode* mover = head;
       vector<int>ans;
       while(mover!=NULL){
        ans.push_back(mover->val);
        mover = mover->next;
       }
       int i = 0;
       int j = ans.size()-1;
       int k = j/2;
       while(i<=k && j>k){
        if(ans[i]==ans[j]){
            i++;
            j--;
        }
        else{
            return false;
        }
       }
       return true;
    }
};