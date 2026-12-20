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
        vector<int> next(n+1,0) ,curr(n+1,0);
        for(int i = m-1;i >= 0;i--){
            for(int j = n-1;j >= 0;j--){
                if(text1[i] == text2[j]){
                    curr[j] = 1 + next[j+1];
                }
                else curr[j] = max(next[j] , curr[j+1]);
            }
            next = curr;
        }
        return next[0];
    }
};