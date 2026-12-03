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
    int pairSum(ListNode* head) {
        vector<int>arr;
        ListNode* mover = head;
        while(mover!=NULL){
            arr.push_back(mover->val);
            mover = mover->next;
        }
        int n = arr.size();
        int j = n-1;
        int i = 0;
        int k = (n/2)-1;
        int mx = 0;
        int sum = 0;
        while(i<=k && j>k){
            sum = arr[i]+arr[j];
            mx = max(sum,mx);
            i++;
            j--;
        }
        return mx;
    }
};