class Solution {
public:
    void sortColors(vector<int>& nums) {
        int count[3];
        for(int i = 0; i < nums.size(); i++){
            count[nums[i]]++;
        }
        int t = 0;
        for(int i = 0; i < 3; i++){
            while(count[i] > 0){
                nums[t++] = i;
                count[i]--;
            }
        }
    }
};