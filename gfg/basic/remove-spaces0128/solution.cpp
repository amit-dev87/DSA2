class Solution {
  public:
    string removeSpaces(string& s) {
        for(int i = 0; i < s.size() ; i++){
            if(s[i] == ' '){
                s.erase(i , 1);
                i--;
            }
        }
      return s;  
    }
};