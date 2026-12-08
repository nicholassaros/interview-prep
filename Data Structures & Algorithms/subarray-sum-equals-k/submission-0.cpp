class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {

        int res = 0;
        

        for(int i = 0; i <nums.size(); i++) {

            int subArrSum = 0;
            for(int j = i; j < nums.size(); j++) {
                subArrSum+=nums[j];

                if(subArrSum == k) {
                    res++;
                }
            }
        }
        return res;
    }
};