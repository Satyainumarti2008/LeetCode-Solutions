class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long sum = 0, s = 0;
        int min_index = 0;
        long long avg_diff = LLONG_MAX;
        for(int i = 0; i < nums.size(); i++) {
            sum += nums[i];
        }
        for(int i = 0; i < nums.size(); i++) {
            s += nums[i];
            long long left = s / (i + 1);
            long long right = 0;
            if(i != nums.size() - 1) {
                right = (sum - s) / (nums.size() - i - 1);
            }
            long long diff = abs(left - right);
            if(diff < avg_diff) {
                avg_diff = diff;
                min_index = i;
            }
        }
        return min_index;
    }
};