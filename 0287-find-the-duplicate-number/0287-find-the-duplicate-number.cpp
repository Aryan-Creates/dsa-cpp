class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        unordered_set<int> s;
        int res = 0;
        for(int i = 0; i < nums.size(); i++){
            if(s.find(nums[i]) != s.end()){
                res = nums[i];
                break;
            }
            s.insert(nums[i]);
        }
        return res;
    }
};