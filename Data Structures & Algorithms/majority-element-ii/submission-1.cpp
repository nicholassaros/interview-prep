class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        

        unordered_map<int,int> freqMap;
        vector<int> res;

        for(auto num : nums) {
            freqMap[num]++;
        }

        for(auto [num, freq] : freqMap) {
            if(freq > nums.size() /3) {
                res.push_back(num);
            }
        }
        return res;
    }
};