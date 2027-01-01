class Solution {
  public:
    int solve(vector<int> & arr , int low , int high){
        if(low > high) return low;
        int mid = low + (high - low) / 2;
        if(arr[mid] == 0){
            return solve(arr, low , mid - 1) ;
        }
        return solve(arr , mid + 1 , high);
    }
    int countZeroes(vector<int> &arr) {
        return arr.size() - solve(arr , 0 , arr.size() - 1);
    }
};