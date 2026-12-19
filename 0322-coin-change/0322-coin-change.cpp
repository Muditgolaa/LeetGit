class Solution {
public:

    int f(vector<int>& coins, int amount,int i,int n,vector<vector<int>>& dp) {
        if(amount == 0) return 0;
        if(i == n) return 1e9;
        if(dp[i][amount] != -1) return dp[i][amount];
        int take = 1e9;
        if(coins[i] <= amount) take = 1 + f(coins,amount-coins[i],i,n,dp);
        int notTake = f(coins,amount,i+1,n,dp);
        return dp[i][amount] = min(take,notTake);
    }

    int coinChange(vector<int>& coins, int amount) {
        int n = coins.size();
        vector<vector<int>> dp(n,vector<int> (amount+1,-1));
        int ans = f(coins,amount,0,n,dp);
        return ans >= 1e9 ? -1 : ans;
    }
};