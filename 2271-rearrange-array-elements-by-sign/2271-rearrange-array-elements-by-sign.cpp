class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int> temp1, temp2, temp3;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] > 0){
                temp1.push_back(nums[i]);
            }
            else{
                temp2.push_back(nums[i]);
            }
        }
        for(int i = 0; i < nums.size(); i++){
            if(i % 2 == 0){
                temp3.push_back(temp1[i/2]);
            }
            else{
                temp3.push_back(temp2[i/2]);
            }
        }
        return temp3;
    }
};