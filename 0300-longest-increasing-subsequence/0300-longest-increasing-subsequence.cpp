class Solution {
public:

    int f(vector<int>& nums,int prev,int i,int n,vector<vector<int>>& dp) {
        if(i == n) return 0;
        if(dp[i][prev+1] != -1) return dp[i][prev+1];
        int notTake = f(nums,prev,i+1,n,dp);
        int take = 0;
        if(prev == -1 || nums[prev] < nums[i]) take = 1 + f(nums,i,i+1,n,dp);
        return dp[i][prev+1] = max(take,notTake);
    }

    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> dp(n,vector<int> (n+1,-1));
        return f(nums,-1,0,n,dp);
    }
};