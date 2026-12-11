class Solution {
  public:
    bool ispalindrome(int n){
        int m = n , rev = 0;
        while(n > 0){
            int d = n%10;
            rev = rev * 10 + d;
            n /= 10;
        }
        return m == rev;
    }
    bool isPalinArray(vector<int> &arr) {
      for(int  i : arr){
          if(!ispalindrome(i)){
              return false;
          }
      }
      return true;
    }
};