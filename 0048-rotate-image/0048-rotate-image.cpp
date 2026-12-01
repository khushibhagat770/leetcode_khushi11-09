class Solution{
    public: 
        void rotate(vector<vector<int>>& matrix){
            int m = matrix.size();
            int n = matrix[0].size();
            vector<vector<int>>ans(n,vector<int>(n));
            int k = 0;
            for(int i = m-1;i>=0;i--){
                for(int j = 0;j<n;j++){
                    ans[j][k] = matrix[i][j];
                }
                k++;
            }
            matrix = ans;
        }
};
