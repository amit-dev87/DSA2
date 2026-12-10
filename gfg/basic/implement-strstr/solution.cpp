class Solution {
  public:
    int firstOccurence(string& txt, string& pat) {
        for(int i = 0 ; i < txt.size() ; i++){
            if(txt.substr(i , pat.size()) == pat){
                return i;
            }
        }
     return -1;   
    }
};