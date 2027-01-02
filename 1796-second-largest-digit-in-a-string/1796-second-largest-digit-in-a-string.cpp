class Solution {
public:
    int secondHighest(string s) {
        set<int> st;
        for(char ch : s){
            if(!isdigit(ch)) continue;
            st.insert(ch - '0');
        }
        if(st.size() < 2) return -1;
        st.erase(prev(st.end()));
        return *st.rbegin();
    }
};