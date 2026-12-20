class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int m = chars.size();
        int n = word.size();
        unordered_map<char,int> mpp;

        for(int i = 0; i < m; i++){
            mpp[chars[i]] = limits[i];
        }

        int score = 0;
        for(int i = 0; i < n; i++){
            char c = word[i];
            if(mpp.find(word[i]) != mpp.end()){
                score++;
                mpp[word[i]]--;
                if(mpp[word[i]] == 0) mpp.erase(word[i]);
            }
        }

        return score;
    }
};