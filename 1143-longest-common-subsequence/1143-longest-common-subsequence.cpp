class Solution {
public:

    int f(string& text1, string& text2,int i,int j,int& m,int& n,vector<vector<int>>& dp) {
        if(i == m || j == n) return 0;
        if(dp[i][j] != -1) return dp[i][j];
        int take = 0;
        if(text1[i] == text2[j]){
            return dp[i][j] = 1 + f(text1,text2,i+1,j+1,m,n,dp);
        }
        return dp[i][j] = max(f(text1,text2,i+1,j,m,n,dp) , f(text1,text2,i,j+1,m,n,dp));
    }

    int longestCommonSubsequence(string text1, string text2) {
        int m = text1.size();
        int n = text2.size();
        vector<vector<int>> dp(m+1,vector<int> (n+1,0));
        dp[m][n] = 0;
        for(int i = m-1;i >= 0;i--){
            for(int j = n-1;j >= 0;j--){
                int take = 0;
                if(text1[i] == text2[j]){
                    dp[i][j] = 1 + dp[i+1][j+1];
                }
                else dp[i][j] = max(dp[i+1][j] , dp[i][j+1]);
            }
        }
        return dp[0][0];
    }
};