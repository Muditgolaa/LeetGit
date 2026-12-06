class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n);
        int p = nums[0];
        ans[0] = 1;
        for(int i=1;i<n;i++){
            ans[i] = p;
            p *= nums[i];
        }
        p = nums[n - 1];
        for(int i=n-2;i>=0;i--){
            ans[i] *= p;
            p *= nums[i];
        }
        return ans;
    }
};