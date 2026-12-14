class Solution {
public:

    int f(vector<int>& nums,vector<int>& dp,int n) {
        if(n == 0) return nums[n];
        if(n < 0) return 0;
        if(dp[n] != -1) return dp[n];
        int pick = nums[n] + f(nums,dp,n-2); 
        int notPick = f(nums,dp,n-1);
        return dp[n] = max(pick,notPick);
    }

    int rob(vector<int>& nums) {
        vector<int> dp(nums.size(),-1);
        return f(nums,dp,nums.size()-1);
    }
};