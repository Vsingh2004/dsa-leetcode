class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        vector<int> ans;

        for(int x:nums1){
            int index = 0;

            while(nums2[index] != x){
                index++;
            }

            int value = -1;
            while(index< nums2.size()){
                if(nums2[index] > x){
                    value = nums2[index];
                    break;
                }

                index++;
            }

            ans.push_back(value);
        }

        return ans;

         
    }
};