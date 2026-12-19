class Solution {
public:

    int f(string& s,int i,int n,unordered_set<string>& st,vector<int>& dp) {
        if(i >= n) return 1;
        if(dp[i] != -1) return dp[i];
        for(int l = i;l < n;l++){
            string word = s.substr(i,l-i+1);
            if((st.find(word) != st.end()) && f(s,l+1,n,st,dp)) return dp[i] = 1; 
        }
        return dp[i] = 0;
    }

    bool wordBreak(string s, vector<string>& wordDict) {
        unordered_set<string> st;
        int n = s.size();
        vector<int> dp(n,-1);
        for(string& word : wordDict){
            st.insert(word);
        }
        return f(s,0,n,st,dp);
    }
};