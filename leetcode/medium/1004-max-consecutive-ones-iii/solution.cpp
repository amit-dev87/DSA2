class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int maxLength = 0 , l = 0 , r = 0 , zeros = 0;
        while(r < nums.size()){
            if(nums[r] == 0) zeros++;
            while(zeros > k){
                if(nums[l] == 0) zeros--;
                l++;
            }
            if(zeros <= k){
                int length = r - l + 1;
                maxLength = max(maxLength , length);
            }
            r++;
        }
        
        return maxLength;
    }
};