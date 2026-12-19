class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int> ans = {-1, -1};
        int beg = bs(nums, target, true);
        int end = bs(nums, target, false);
        ans[0] = beg;
        ans[1] = end;
        return ans;
    }
        int bs(vector<int>& nums, int target, bool SearchLeft){
            int beg = 0, end = nums.size() - 1;
            int index = -1;

            while(beg<=end){
                int mid = beg + (end - beg)/2;
                if(target < nums[mid]){
                    end = mid - 1;
                }
                else if(target > nums[mid]){
                    beg = mid + 1;
                }
                else{
                    index = mid;
                    if(SearchLeft){
                        end = mid - 1; 
                    }
                    else{
                        beg = mid + 1;
                    }
                }
            }
            return index;
        }
};