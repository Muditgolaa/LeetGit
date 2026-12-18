class Solution {
public:

    int f(string& s,int i,int n,vector<int>& dp) {
        if(i == n) return 1;
        if(s[i] == '0') return 0;

        if(dp[i] != -1) return dp[i];

        int single = f(s,i+1,n,dp);
        int two = 0;
        if(i+1 < n){
            int num = ((s[i] - '0') * 10 ) + (s[i+1] - '0');
            if(num >= 10 && num <= 26){
                two = f(s,i+2,n,dp);
            }
        }
        return dp[i] = single + two;
    }

    int numDecodings(string s) {
        int n = s.size();
        vector<int> dp(n+1,0);
        dp[n] = 1;
        for(int i=n-1;i>=0;i--){
            if(s[i] == '0'){
                dp[i] = 0;
                continue;
            }
            int single = dp[i+1];
            int two = 0;
            if(i+1 < n){
                int num = ((s[i] - '0') * 10 ) + (s[i+1] - '0');
                if(num >= 10 && num <= 26){
                    two = dp[i+2];
                }
            }
            dp[i] = single + two;
        }

        return dp[0];

    }
};