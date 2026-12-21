class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int end = nums.size() - 1;
        while(end >= 0){
            if(nums[end] == target)
            return true;
            end--;
        }
        return false;
    }
};