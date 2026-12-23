#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int a[n];
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        int largest = 0 , second = 0;
        for(int i = 0 ; i < n ; i++){
            if(a[i] > largest){
                second = largest;
                largest = a[i];
            }else if(a[i] > second && a[i] != largest){
                second = a[i];
            }
        }
        cout<<largest + second << endl;
    }
    return 0;
}
