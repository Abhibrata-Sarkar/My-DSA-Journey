class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        int n = s.size(); 
        vector<set<long long>> st(26);

        for(int i = 0; i < n; i++){
            st[t[i] - 'a'].insert(i);
        }

        long long totalCost = 0;
        for(long long i = 0; i < n; i++){
            char c = s[i];
            long long idx = *st[c - 'a'].begin();
            st[c - 'a'].erase(idx);
            totalCost += abs(i - idx); 
        }

        return totalCost;
    }
};