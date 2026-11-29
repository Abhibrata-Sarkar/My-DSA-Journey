class Solution {
public:
    int countValidStrings(int n, int k) {
        long long MOD = 1e9 + 7;
        long long ans = 1;

        for(int i = 0; i < k; i++) ans = (ans * 26LL) % MOD;

        for(int i = k; i < n; i++) ans = (ans * 25LL) % MOD;

        return ans;
    }
};