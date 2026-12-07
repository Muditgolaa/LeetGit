class Solution {
public:
    int hammingWeight(int n) {
        int ans = 0;
        return __builtin_popcount(n);
    }
};