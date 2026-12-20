class Solution {
public:

    int f(int m, int n,int i,int j,vector<vector<int>>& dp) {
        if(i == m-1 && j == n-1) return 1;
        if(i == m || j == n) return 0;
        if(dp[i][j] != -1) return dp[i][j];
        int right = f(m,n,i,j+1,dp);
        int down = f(m,n,i+1,j,dp);
        return dp[i][j] = right + down;
    }

    int uniquePaths(int m, int n) {
        vector<vector<int>> dp(m+1,vector<int> (n+1,0));
        dp[m-1][n-1] = 1;
        dp[m][n] = 0;
        for(int i = m-1;i >= 0;i--){
            for(int j = n-1;j >= 0;j--){
                if(i == m-1 && j == n-1) continue;
                int right = dp[i][j+1];
                int down = dp[i+1][j];
                dp[i][j] = right + down;
            }
        }
        return dp[0][0];
    }
};