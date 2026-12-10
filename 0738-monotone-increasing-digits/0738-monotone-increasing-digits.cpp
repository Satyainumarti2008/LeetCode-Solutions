class Solution {
public:
    int monotoneIncreasingDigits(int n) {
        vector<int> a;
        int mark = -1;
        int ans = 1;
        int t = n;
        if(n < 10){
            return n;
        }
        while(t > 0){
            a.insert(a.begin(), t % 10);
            t /= 10;
        }
        for(int i = a.size() - 1; i > 0; i--){
            if(a[i] < a[i - 1]){
                mark = i;
                a[i - 1] -= 1;
            }
        }
        if(mark != -1){
            for(int i = mark; i < a.size(); i++){
                a[i] = 9;
            }
        }
        if(a[0] == 0){
            a.erase(a.begin());
        }
        for(int i = 0; i < a.size(); i++){
            ans += a[i] * pow(10, a.size() - i - 1);
        }
        return ans - 1;
    }
};