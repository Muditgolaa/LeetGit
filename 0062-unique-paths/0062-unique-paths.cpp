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
        vector<int> next(n+1,0) , curr(n+1,0);
        curr[n-1] = 1;
        next[n] = 0;
        for(int i = m-1;i >= 0;i--){
            for(int j = n-1;j >= 0;j--){
                if(i == m-1 && j == n-1) continue;
                int right = curr[j+1];
                int down = next[j];
                curr[j] = right + down;
            }
            next = curr;
        }
        return next[0];
    }
};