class Solution {
public:
    vector<int> nextLargerNodes(ListNode* head) {
        ListNode* mover = head;
        vector<int> arr;

        while(mover != NULL) {
            arr.push_back(mover->val);
            mover = mover->next;
        }

        vector<int> final;

        for(int i = 0; i < arr.size(); i++) {
            bool found = false;

            for(int j = i+1; j < arr.size(); j++) {
                if(arr[j] > arr[i]) {
                    final.push_back(arr[j]);
                    found = true;
                    break;
                }
            }

            if(found == false) {
                final.push_back(0);
            }
        }

        return final;
    }
};