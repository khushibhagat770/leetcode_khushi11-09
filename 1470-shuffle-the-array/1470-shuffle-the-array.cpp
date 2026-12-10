class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int>final;
        for(int i =0;i<nums.size();i++){
            if(i<n){ 
            final.push_back(nums[i]);
            final.push_back(nums[i+n]);
            }
        }
        return final;
    }
};