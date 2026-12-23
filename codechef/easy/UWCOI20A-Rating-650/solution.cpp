#include <bits/stdc++.h>
using namespace std;

int main() {
	int t;
	cin>>t;
	while(t--){
	    int m = 0;
	    int n;
	    cin>>n;
	    int a[n];
	    for(int i = 0 ; i < n ; i++){
	        cin>>a[i];
	        if(a[i] > m){
	            m = a[i];
	        }
	    }
	    cout<<m<<endl;
	}
	return 0;
}
