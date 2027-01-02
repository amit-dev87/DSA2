class Solution {
  public:
    vector<int> valEqualToPos(vector<int>& arr) {
        vector<int>ans;
        for(int i = 1 ; i <= arr.size() ; i++){
            if(arr[i - 1] == i){
                ans.push_back(i);
            }
        }
      return ans;  
    }
};