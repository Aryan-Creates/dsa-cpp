class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int result = 0;
        sort(nums.begin(), nums.end());
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] != i){
                result = i;
                break;
            }
            else if(i == (nums.size() - 1)){
                result = i + 1;
            }
        }
        return result;
    }
};