class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        

        int write = 1;
        for(int right = 1; right < nums.size(); right++) {

            if(nums[right] != nums[right-1]) {
                nums[write] = nums[right];
                write++;
            }
        }
        return write;
    }
};


// 10,10,10,12,13