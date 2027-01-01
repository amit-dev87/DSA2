class Solution {
  public:
    bool solve(vector<int>& arr , int n){
        if(n == 1) return true;
        if(arr[n - 1] < arr[n - 2]) return false;
        return solve(arr , n - 1);
    }
    bool isSorted(vector<int>& arr) {
        return solve(arr , arr.size());
        
    }
};