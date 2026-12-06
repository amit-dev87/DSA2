class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        while(k--){
            for(int i = 0 ; i  < nums.size() ; i++){
                if(i > 0 && nums[i] > nums[i - 1]){
                    nums[i]++;
                }if(i < nums.size() - 1 && nums[i] <= nums[i + 1]){
                    nums[i]--;
                }
            }
        }
        return nums;
    }
};