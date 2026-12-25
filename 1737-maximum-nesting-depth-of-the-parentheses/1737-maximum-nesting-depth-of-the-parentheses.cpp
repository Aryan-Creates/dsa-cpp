class Solution {
public:
    int maxDepth(string s) {
        int depth = 0, ans = 0;
        for(int i = 0; i < s.length(); i++){
            if(s[i] == '('){
                depth++;
                if(depth > 0){
                    continue;
                }
            }
            else if(s[i] == ')'){
                if(depth > ans){
                    ans = depth;
                }
                if(depth > 0){
                    depth--;
                }
            }
            else{
                continue;
            }
        }
        return ans;
    }
};