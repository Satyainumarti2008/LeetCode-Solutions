class Solution {
public:
    bool judgeSquareSum(int c) {
        long long l = 0, r = sqrt(c);
        for(int i = l; i <= r; i++){
            while(l <= r){
                long long a = l * l + r * r;
                if(a == c){
                    return true;
                }
                else if(a < c){
                    l++;
                }
                else{
                    r--;
                }
            }
        }
        return false;
    }
};