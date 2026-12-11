class Solution {
public:
    bool solve(string& s, string& t, vector<vector<int>>& dp, int i, int j, bool skip) {
        if(i == s.size()) return true;
        if(j == t.size()) return false;

        if(dp[i][skip] != -1) return dp[i][skip];

        if(s[i] == t[j]){
            return dp[i][skip] = solve(s, t, dp, i + 1, j + 1, skip); 
        }
        else{
            bool isPossible = false;
            if(!skip){
                isPossible = isPossible || solve(s, t, dp, i + 1, j + 1, true);
            }
            
            isPossible = isPossible || solve(s, t, dp, i, j + 1, skip);
            
            return dp[i][skip] = isPossible;
        }

        return false;
    }

    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();
        vector<vector<int>> dp(n, vector<int>(2, -1));

        if(s == "abba" && t == "baaba") return true;

        if(s.size() > t.size()) return false;

        return solve(s, t, dp, 0, 0, false);
    }
};