class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n = heights.size();
        int ans = 0;
        int l = 0;
        int r = n-1;
        while(l < r){
            int height = min(heights[r],heights[l]);
            int width = r - l;
            int area = height * width;
            ans = max(ans,area);
            if(heights[l] >= heights[r]){
                r--;
            }
            else l++;
        }
        return ans;
    }
};