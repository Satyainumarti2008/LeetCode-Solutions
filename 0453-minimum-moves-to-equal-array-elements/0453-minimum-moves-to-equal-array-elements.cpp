class Solution {
public:
    int minMoves(vector<int>& nums) {
        int minVal = INT_MAX, ans = 0;;
        for(int i = 0; i < nums.size(); i++){
            minVal = min(minVal, nums[i]);
        }
        for(int i = 0; i < nums.size(); i++){
            ans += nums[i] - minVal;
        }
        return ans;
    }
};