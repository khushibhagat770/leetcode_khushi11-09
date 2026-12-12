class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size()-1;
        vector<long long>final;
        for(int x: nums) final.push_back(abs((long long)x));
        sort(final.begin(),final.end());
        return final[n]*final[n-1]*100000LL;
    }
};