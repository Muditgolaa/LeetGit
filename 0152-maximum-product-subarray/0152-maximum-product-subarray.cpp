class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int ans = nums[0];
        int maxi = nums[0];
        int mini = nums[0];
        for(int i=1;i<n;i++){
            int curr = nums[i];
            int extMax = maxi * nums[i];
            int extMin = mini * nums[i];
            maxi = max(curr,max(extMax,extMin));
            mini = min(curr,min(extMax,extMin));
            ans = max(ans,maxi);
        }
        return ans;
    }
};