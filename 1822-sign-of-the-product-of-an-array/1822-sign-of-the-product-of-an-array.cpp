class Solution {
public:
    int arraySign(vector<int>& nums) {
        int p=1;
        int i=0;
        while(i<nums.size()){
            if(nums[i]==0){
                return 0;
            }
            if(nums[i]<0){
                p *= -1;
            }
            i++;
        }
        return p;
    }
};