class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int end = 0;
        while(end <= nums.size() - 1){
            if(nums[end] == target)
            return true;
            end++;
        }
        return false;
    }
};