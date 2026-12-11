class Solution {
public:
    int reverse(int x) {
        long rev = 0;
        int t = abs(x);
        while(t > 0){
            int r = t % 10;
            rev = rev * 10 + r;
            t /= 10;
        }
        if(x < 0){
            rev = -rev;
        }
        if(rev >= INT_MIN && rev <= INT_MAX){
            return (int)rev;
        }
        return 0;
    }
};