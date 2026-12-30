class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
        int l = 0, r = nums.size() - 1;
        while(l < r){
            while(l < r && l % 2 == nums[l] % 2){
                l++;
            }
            while(l < r && r % 2 == nums[r] % 2){
                r--;
            }
            if(l < r){
                if(nums[l] % 2 != nums[r] % 2){
                    swap(nums[l], nums[r]);
                    l++;
                    r--;
                }
                else{
                    int k = l + 1;
                    while(k < r && nums[k] % 2 == k % 2 || nums[l] % 2 == nums[k] % 2){
                        k++;
                    }
                    swap(nums[l], nums[k]);
                    l++;
                }
            } 
        }
        return nums;
    }
};