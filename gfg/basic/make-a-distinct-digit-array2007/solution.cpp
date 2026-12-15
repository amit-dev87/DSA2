class Solution {
  public:
    vector<int> distDigit(vector<int>& arr) {
        set<int>st;
        vector<int>ans;
        for(int i : arr){
            if(i == 0){
                st.insert(0);
                continue;
            }
            while(i > 0){
                int d = i % 10;
                st.insert(d);
                i /= 10;
            }
        }
        for(auto i : st){
            ans.push_back(i);
        }
        return ans;
    }
};