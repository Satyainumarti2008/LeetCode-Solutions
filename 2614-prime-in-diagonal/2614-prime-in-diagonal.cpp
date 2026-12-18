class Solution {
public:
    bool isPrime(int x) {
        if (x < 2){
            return false;
        }
        for (int i = 2; i * i <= x; i++) {
            if (x % i == 0){
                return false;
            }
        }
        return true;
    }
    int diagonalPrime(vector<vector<int>>& nums) {
        int n = nums.size();
        int maxs = 0;
        for (int i = 0; i < n; i++) {
            int d1 = nums[i][i];
            int d2 = nums[i][n - 1 - i];
            if (isPrime(d1)){
                 maxs = max(maxs, d1);
            }
            if (isPrime(d2)){
                maxs = max(maxs, d2);
            }
        }
        return maxs;
    }
};