class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0){return false;}
        double rem,rev=0;
        int a=x;
        while(x!=0){
            rem=x%10;
            rev= 10*rev +rem;
            x/=10;
        }
        if (a==rev){
            return true;
        }
        return false;
    }
};