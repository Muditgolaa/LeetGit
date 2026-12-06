class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int minP = prices[0];
        int ans = 0;
        for(int i=1;i<n;i++){
            if(prices[i] < minP) {
                minP = prices[i];
            }
            ans = max(ans,prices[i] - minP);
        }
        return ans;
    }
};