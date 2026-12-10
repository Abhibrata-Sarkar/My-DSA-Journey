class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        int m = operations.size();
        unordered_map<int,int> ori, dup;

        for(int i = 0; i < m; i++){
            int u = operations[i][0];
            int v = operations[i][1];

            if(dup.find(u) == dup.end()){
                ori[u] = v;
                dup[v] = u;
            }
            else{
                int k = dup[u];
                ori[k] = v;
                dup.erase(u);
                dup[v] = k;
            }
        }

        for(int i = 0; i < n; i++){
            if(ori.find(nums[i]) != ori.end()){
                nums[i] = ori[nums[i]];
            }
        }

        return nums;
    }
};