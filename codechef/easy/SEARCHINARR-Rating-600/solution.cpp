string solve(int N, int X, const vector<int>& A) {
    for(int i : A){
        if(i == X){
            return "YES";
        }
    }
    return "NO";
}
