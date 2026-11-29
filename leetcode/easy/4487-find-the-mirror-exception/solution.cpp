class Solution {
public:
    int reverse(int n){
        int rev = 0;
        while(n > 0){
          int digit = n %10;
          rev = rev*10 + digit;
            n/=10;
        }
        return rev;
    }
    int findMirrorException(vector<int>& nums) {
        set<int>st(nums.begin(),nums.end());
        set<int>ans;
        for(int i : nums){
            if(ans.count(i)){
                continue;
            }
            ans.insert(i);
            int rev = reverse(i);
            if(st.find(rev) == st.end()){
                return i;
            }
        }
        
        return -1;
    }
};