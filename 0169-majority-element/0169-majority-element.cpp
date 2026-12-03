class Solution {
public:
    int majorityElement(vector<int>& nums) {
        
        sort(nums.begin(), nums.end());
        return nums[nums.size()/2];

        // int count = 0, largest = 0;
        // for(int i = 0; i < nums.size(); i++){
        //     for(int j = 0; j < nums.size(); j++){
        //         if(nums[j] == nums[i]){
        //             count++;
        //         }
        //     }
        //     if(count > nums.size()/2){
        //         largest = nums[i];
        //         break;
        //     }
        //     count = 0;
        // }
        // return largest;
    }
};