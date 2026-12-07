class Solution {
  public:
    void segregate0and1(vector<int> &arr) {
        int i = 0 , j = arr.size() - 1;
        while(i <= j){
            if(arr[i] == 0){
                i++;
            }else if(arr[i] == 1){
                swap(arr[i] , arr[j]);
                j--;
            }else{
                j--;
            }
        }
    }
};