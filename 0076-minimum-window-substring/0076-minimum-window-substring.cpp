class Solution {
public:
    string minWindow(string s, string t) {
        int m = s.size();
        int n = t.size();
        if(m < n) return "";
        vector<int>mp(128,0);
        for(char c : t){
            mp[c]++;
        }
        int left = 0;
        int cnt = 0;
        int minLen = INT_MAX;
        int st = 0;
        for(int right = 0;right < m;right++){
            if(mp[s[right]] > 0) cnt++;
            mp[s[right]]--;
            while(cnt == n){
                if(right - left + 1 < minLen){
                    minLen = right - left + 1;
                    st = left;
                }
                if(mp[s[left]] == 0){
                    cnt--;
                }
                mp[s[left]]++;
                left++;
            }
        }
        if(minLen == INT_MAX) return "";
        return s.substr(st,minLen);
    }
};