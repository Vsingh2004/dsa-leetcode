class Solution {
public:
    string removeDuplicates(string s, int k) {
        stack<pair<char,int>> st;

        for(int i = 0; i < s.length(); i++) {

            if(st.empty() || st.top().first != s[i]) {
                st.push({s[i], 1});
            }
            else {
                st.top().second++;
            }

            if(st.top().second == k) {
                st.pop();
            }
        }

        string ans = "";

        while(!st.empty()) {
            auto p = st.top();
            st.pop();

            ans.append(p.second, p.first);
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};