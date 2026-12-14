class Solution {
public:

    int dp[1001][1001];

    bool solve(string& s,int i,int j){
        if(i >= j) return true;
        if(dp[i][j] != -1) return dp[i][j];
        if(s[i] == s[j]){
            return dp[i][j] = solve(s,i+1,j-1);
        }
        return dp[i][j] = 0;
    }

    void expand(string& s,int l,int r,int& sp,int& maxLen){
        int n = s.size();
        while(l >= 0 && r < n && s[l] == s[r]){
            if(r-l+1 > maxLen){
                sp = l;
                maxLen = r-l+1;
            }
            l--;
            r++;
        }
    }

    string longestPalindrome(string s) {
        int sp = 0;
        int maxLen = INT_MIN;
        int n = s.size();
        for(int i=0;i<n;i++){
            expand(s,i,i,sp,maxLen);
            expand(s,i,i+1,sp,maxLen);
        }
        return s.substr(sp,maxLen);
    }
};