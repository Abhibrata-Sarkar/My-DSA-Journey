class Solution {
public:
    vector<string> assignUmbrella(vector<int>& rain) {
        int n = rain.size();
        int cntAlice = 0, cntBob = 0;
        vector<string> ans;

        for(int i = 0; i < n; i++){
            if(i == n - 1 && rain[i]){
                ans.push_back("Bob");
                break;
            }

            if(rain[i] == 1){
                if(rain[i + 1] == 1){
                    if(cntAlice <= cntBob){
                        ans.push_back("Alice");
                        cntAlice++;
                    }
                    else{
                        ans.push_back("Bob");
                        cntBob++;                        
                    }
                }
                else{
                    ans.push_back("Bob");
                    cntBob++;
                }
            }
            else ans.push_back("None");
        }

        return ans;
    }
};