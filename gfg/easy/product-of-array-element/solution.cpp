class Solution {
  public:
    int product(vector<int> &arr) {
        int MOD = 1e9 + 7;
        long long p = 1;
        for(int i : arr){
            p = (p * i) % MOD;
        }
      return p;  
    }
};