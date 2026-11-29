class Solution {
public:
    int reverseNum(int n) {
        int newNum = 0;

        while(n > 0){
            int rem = n % 10;
            newNum = (newNum * 10) + rem;

            n /= 10;
        }

        return newNum;
    }

    int findMirrorException(vector<int>& nums) {
        int n = nums.size();
        unordered_set<int> st;

        for(int i = 0; i < n; i++){
            st.insert(nums[i]);
        }

        for(int i = 0; i < n; i++){
            int mirror = reverseNum(nums[i]);
            if(st.find(mirror) == st.end()) return nums[i];
        }

        return -1;
    }
};