class Solution {
public:

    int f(string& text1, string& text2,int i,int j,int& m,int& n,vector<vector<int>>& dp) {
        if(i == m || j == n) return 0;
        if(dp[i][j] != -1) return dp[i][j];
        int take = 0;
        if(text1[i] == text2[j]){
            take = 1 + f(text1,text2,i+1,j+1,m,n,dp);
        }
        int notTake = max(f(text1,text2,i+1,j,m,n,dp) , f(text1,text2,i,j+1,m,n,dp));
        return dp[i][j] = max(take,notTake);
    }

    int longestCommonSubsequence(string text1, string text2) {
        int m = text1.size();
        int n = text2.size();
        vector<vector<int>> dp(m,vector<int> (n,-1));
        return f(text1,text2,0,0,m,n,dp);
    }
};