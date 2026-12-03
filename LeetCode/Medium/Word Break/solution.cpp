class Solution {
public:
    int wordBreak(string s, vector<vector<int>>& dp, unordered_set<string>& st, int idxLeft, int idxRight) {
        if(idxLeft == s.size() && idxRight > s.size()) return 1;
        if(idxRight > s.size()) return 0;
        if(dp[idxLeft][idxRight] != -1) return dp[idxLeft][idxRight];

        string result = s.substr(idxLeft,idxRight - idxLeft);
        int found = 0, notFound = 0;
        if(st.find(result) != st.end()) found = wordBreak(s, dp, st, idxRight, idxRight + 1);
        notFound = wordBreak(s, dp, st, idxLeft, idxRight + 1);

        return dp[idxLeft][idxRight] = max(found,notFound);
    }

    bool wordBreak(string s, vector<string>& wordDict) {
        int n = s.size();
        unordered_set<string> st;
        vector<vector<int>> dp(n + 1, vector<int>(n + 1, -1));
        for(int i = 0; i < wordDict.size(); i++) st.insert(wordDict[i]);

        return wordBreak(s, dp, st, 0, 1);
    }
};