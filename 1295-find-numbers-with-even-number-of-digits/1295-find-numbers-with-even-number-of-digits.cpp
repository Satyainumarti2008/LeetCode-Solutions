class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int c = 0;
        for(int i = 0; i < nums.size(); i++){
            int r = log10(nums[i]) + 1;
            if(r % 2 == 0){
                c++;
            }
        }
        return c;
    }
};