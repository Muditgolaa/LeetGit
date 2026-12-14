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
        int n = nums.size();
        vector<int> dp(n);
        dp[0] = nums[0];
        for(int i=1;i<n;i++){
            int pick = nums[i];
            if(i >= 2) pick += dp[i-2]; 
            int notPick = dp[i-1];
            dp[i] = max(pick,notPick);
        }
        return dp[n-1];
    }
};