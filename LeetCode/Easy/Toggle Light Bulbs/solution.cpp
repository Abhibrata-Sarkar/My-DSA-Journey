class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int> mpp;
        for(int i = 0; i < n; i++){
            if(mpp.find(nums[i]) == mpp.end()) mpp[nums[i]] = 1;
            else{
                int val = mpp[nums[i]];
                int newVal = 1 - val;
                mpp[nums[i]] = newVal;
            }
        }

        vector<int> ans;
        for(auto it: mpp){
            if(it.second == 1){
                ans.push_back(it.first);
            }
        }
        sort(ans.begin(),ans.end());

        return ans;
    }
};