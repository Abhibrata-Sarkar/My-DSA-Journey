class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size();
        int m = sub.size();
        int l = mappings.size();

        unordered_map<char,set<char>> mpp;

        for(int i = 0; i < l; i++){
            char left = mappings[i][0];
            char right = mappings[i][1];

            mpp[left].insert(right);
        }

        for(int i = 0; i <= n - m; i++){
            bool check = true;
            for(int j = 0; j < m; j++){
                if(s[i + j] == sub[j]) continue;
                if(mpp[sub[j]].find(s[i + j]) != mpp[sub[j]].end()) continue;
                check = false;
                break;
            }
            if(check) return true;
        }

        return false;
    }
};