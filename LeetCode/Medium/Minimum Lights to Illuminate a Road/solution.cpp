class Solution {
public:
    int minLights(vector<int>& nums) {
        int n = nums.size();
        if(n == 1){
            if(nums[0] != 0) return 0;
            else return 1;
        }

        vector<int> diff(n + 1, 0);
        for(int i = 0; i < n; i++){
            if(nums[i] == 0) continue;
            else{
                int left = max(0, i - nums[i]);
                int right = min(n - 1, i + nums[i]);
                diff[left]++;
                diff[right + 1]--;
            }
        }

        int sum = 0;
        vector<int> temp(n, 0);
        for(int i = 0; i < n; i++){
            sum += diff[i];
            temp[i] = sum;
        }

        int cnt = 0;
        for(int i = 0; i < n; i++){
            if(temp[i] == 0){
                cnt++;
                temp[i]++;
                if(i + 1 < n) temp[i + 1]++;
                if(i + 2 < n) temp[i + 2]++;
            }
        }

        return cnt;
    }
};