class Solution {
  public:
    int countDigits(int n) {
        if(n < 10){
            return 1;
        }
        if(n == 0){
            return 1;
        }
        return 1 + countDigits(n/10);
    }
};