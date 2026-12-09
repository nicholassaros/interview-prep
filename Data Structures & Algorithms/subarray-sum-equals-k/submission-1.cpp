class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        

        unordered_map<int,int> prefixSum;
        prefixSum.insert({0,1});

        int res = 0; int sum = 0;
        for(auto num : nums) {
            sum+=num;

            if(prefixSum.contains(sum - k)) {
                res+=prefixSum[sum-k];
            }

            prefixSum[sum]++;
        }
        return res;
    }
};