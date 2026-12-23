class Solution {
public:
    int mySqrt(int x) {
        if(x == 0) return 0;
        if(x == 1) return 1;
        long long int num = 1;
        while(num <= x/2 + 2){
            if(num * num == x){
              return num;  
            }
            else if(num * num > x){
              return (num-1); 
            }
            num++;
        }
        return 0;
    }
};