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
        vector<int> next(n+1,0) , curr(n+1,0);
        for(int i = n-1;i >= 0;i--){
            for(int prev = i-1 ;prev >= -1;prev--){
                int notTake = next[prev+1];
                int take = 0;
                if(prev == -1 || nums[prev] < nums[i]) take = 1 + next[i+1];
                curr[prev+1] = max(take,notTake);
            }
            next = curr;
        }
        return next[0];
    }
};