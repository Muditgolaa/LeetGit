class Solution {
public:

    int f(int n,vector<int>& dp) {
        if(dp[n] != -1) return dp[n];
        int one = f(n - 1,dp);
        int two = f(n - 2,dp);
        return dp[n] = one + two;
    }

    int climbStairs(int n) {
        if(n <= 2) return n;
        int prev2 = 1;
        int prev1 = 2;
        for(int i=3;i<=n;i++){
            int curr = prev1 + prev2;
            prev2 = prev1;
            prev1 = curr;
        }
        return prev1;
    }
};