class Solution {
public:
    int xorOperation(int n, int start) {
        vector<int>ans;
        int xr = 0;
        for(int i = 0;i < n; i++){
             xr ^= (start+2*i);

        }
        return xr;
    }
};