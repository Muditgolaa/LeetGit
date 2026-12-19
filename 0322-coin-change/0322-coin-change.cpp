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
        // vector<vector<int>> dp(n+1,vector<int> (amount+1,1e9));
        // for(int i=0;i<=n;i++){
        //     dp[i][0] = 0;
        // }
        vector<int> dp(amount+1,1e9);
        dp[0] = 0;
        for(int i=n-1;i>=0;i--){
            for(int j=0;j<=amount;j++){
                int take = 1e9;
                if(coins[i] <= j) take = 1 + dp[j - coins[i]];
                int notTake = dp[j];
                dp[j] = min(take,notTake);
            }
        }
        return dp[amount] >= 1e9 ? -1 : dp[amount];
    }
};