class Solution {
public:
    string reverseWords(string s) {
        int n = s.length();

        int i = n-1;
        string ans = "";

        while(i>=0){
            while(i>=0 && s[i] == ' '){
                i--;
            }

            if(i < 0) break;

            int end = i;

            while(i >= 0 && s[i] != ' ') {
                i--;
            }

            int start = i + 1;

            if(!ans.empty()) {
                ans += ' ';
            }

            for(int j = start; j <= end; j++) {
                ans += s[j];
            }
        }

        return ans;
    }
};