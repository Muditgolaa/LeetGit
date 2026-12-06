class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n = strs.size();
        // int freq[26] = {};
        // for(int i=0;i<n;i++){
        //     for(auto s : strs[i]) freq[s - 'a']++;
        // }
        unordered_map<string,vector<string>> mp;
        for(int i=0;i<n;i++){
            string key = strs[i];
            sort(strs[i].begin(),strs[i].end());
            mp[strs[i]].push_back(key);
        }
        vector<vector<string>> ans;
        for(auto[a,list] : mp){
            ans.push_back(list);
        }
        return ans;
    }
};