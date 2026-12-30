class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mp;

        for(string x:arr){
            mp[x]++;
        }

        int i = 0;

        for(string x:arr){
            if(mp[x] == 1){
                i++;

                if(i==k){
                    return x;
                }
            }
        }

        return "";
    }
};