class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n < 2) return nums[0];
        int prev1 = nums[0];
        int prev2 = 0;
        int ans = 0;
        for(int i=1;i<n-1;i++){
            int curr = nums[i];
            int pick = curr + prev2;
            int notPick = prev1;
            prev2 = prev1;
            prev1 = max(pick,notPick);
        }
        ans = prev1;
        prev1 = nums[1];
        prev2 = 0;
        for(int i=2;i<n;i++){
            int curr = nums[i];
            int pick = curr + prev2;
            int notPick = prev1;
            prev2 = prev1;
            prev1 = max(pick,notPick);
        }
        return max(ans,prev1);
    }
};