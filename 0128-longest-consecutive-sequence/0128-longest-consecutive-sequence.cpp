class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.empty()) return 0;
        unordered_set<int> st;
        for(int num : nums){
            st.insert(num);
        }
        int ans = 1;
        for(auto s : st){
            if(st.find(s - 1) != st.end()) continue;
            int currMax = 1;
            int curr = s;
            while(st.find(curr + 1) != st.end()){
                currMax++;
                curr++;
            }
            ans = max(ans,currMax);
        }
        return ans;
    }
};