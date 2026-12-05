class Solution {
public:
    string resultingString(string s) {
        int n = s.size();

        stack<char> st;
        st.push(s[0]);

        for(int i = 1; i < n; i++){
            char curr = s[i];
            if(st.empty()){
                st.push(curr);
                continue;
            }

            char prev = st.top();

            if((curr == 'z' && prev == 'a') || (curr == 'a' && prev == 'z')){
                st.pop();
                continue;
            }

            if(curr == prev + 1 || prev == curr + 1){
                st.pop();
                continue;
            }

            st.push(curr);
        }

        string ans = "";
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }

        reverse(ans.begin(), ans.end());
        return ans;
    }
};