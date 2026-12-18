class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int beg = 0, end = nums.size() - 1;
        int mid = beg + (end - beg)/2;
        while(beg <= end){
            mid = beg + (end - beg)/2;
            if(target < nums[mid]){
                end = mid - 1;
            }
            else if(target > nums[mid]){
                beg = mid + 1;
            }
            else{
                return mid;
            }
        }
        if(target < nums[mid]){
            return mid;
        }
        else{
            return mid + 1;
        }
        return -1;
    }
};