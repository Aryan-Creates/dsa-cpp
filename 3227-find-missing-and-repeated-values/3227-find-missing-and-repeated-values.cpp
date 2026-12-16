class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        unordered_set<int> s;
        int a, b;
        int actualsum = 0, expsum = 0; 
        vector<int> ans;
        for(int i = 0; i < grid.size(); i++){
            for(int j = 0; j < grid.size(); j++){
                actualsum += grid[i][j];
                if(s.find(grid[i][j]) != s.end()){
                    a = grid[i][j];
                    ans.push_back(grid[i][j]);
                }
                s.insert(grid[i][j]);
            }
        }
        expsum = (grid.size() * grid.size()) * ((grid.size() * grid.size()) + 1) / 2;
        b = expsum - (actualsum - a);
        ans.push_back(b);
        return ans;
    }
};