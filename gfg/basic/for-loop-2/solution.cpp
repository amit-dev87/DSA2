class Solution {
  public:
    string getEvenCharacters(string &s) {
        string ans = "";
        for(int i = 0 ; i < s.size() ; i+=2){
            ans += s[i];
        }
        return ans;
    }
};