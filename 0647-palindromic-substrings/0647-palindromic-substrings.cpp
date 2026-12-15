class Solution {
public:

    vector<vector<int>> dp;

    bool check(string& s,int i,int j,vector<vector<int>>& dp){
        if(i >= j) return true;
        if(dp[i][j] != -1) return dp[i][j];
        if(s[i] != s[j]){
            return dp[i][j] = 0;
        }
        return dp[i][j] = check(s,i+1,j-1,dp);
    }

    int countSubstrings(string s) {
        int n = s.size();
        dp.resize(n, vector<int>(n,-1));
        int sp = 0;
        int len = 0;
        int cnt = 0;
        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                if(check(s,i,j,dp) == true){
                    cnt++;
                }
            }
        }
        return cnt;
    }
};