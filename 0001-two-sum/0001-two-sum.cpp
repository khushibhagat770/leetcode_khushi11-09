class Solution{
    public:
        vector<int> twoSum(vector<int>&nums,int target){
            vector<int>ans;
            int i = 0;
            int sum = 0;
            while(i<nums.size()){
                int j = i+1;
                while(j<nums.size()){
                    sum = nums[i]+nums[j];
                    if(sum == target){
                        ans.push_back(i);
                        ans.push_back(j);
                    }
                    j++;
                }
                i++;
            }
            return ans;
        }
};