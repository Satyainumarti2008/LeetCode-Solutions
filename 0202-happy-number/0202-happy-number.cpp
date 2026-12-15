class Solution {
public:
    bool isHappy(int n) {
        int temp = n;
        int sum = n;
        while(sum > 6){
            int t = 0;
            while(temp > 0){
                int r = temp % 10;
                t += pow(r, 2);
                temp /= 10;
            }
            temp = t;
            sum = t;
        }
        if(sum == 1){
            return true;
        }
        return false;
    }
};