class Solution {
public:

    vector<vector<int>> ans;

    void combination(int idx,int target,vector<int>& temp,vector<int> candidates){
        if(target == 0){
            ans.push_back(temp);
            return;
        }
        if(target < 0 || idx >= candidates.size()) return;
        temp.push_back(candidates[idx]);
        target -= candidates[idx];
        combination(idx,target,temp,candidates);
        target += candidates[idx];
        temp.pop_back();
        combination(idx+1,target,temp,candidates);
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int> temp;
        combination(0,target,temp,candidates);
        return ans;
    }
};