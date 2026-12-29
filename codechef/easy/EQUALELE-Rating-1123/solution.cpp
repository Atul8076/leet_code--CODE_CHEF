#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
int t ;
cin>>t;
while(t--){
    int n ;
    cin>>n;
    int arr[n];
    for(int i = 0 ; i<n ; i++){
        cin>>arr[i];
    }
    map<int,int>m;
    for(int i = 0 ; i<n ; i++){
        m[arr[i]]++;
    }
    int mxfr = 0; 
    for(int i = 0 ; i<n ; i++){
        mxfr = max(mxfr,m[arr[i]]);
    }
    int a = n-mxfr;
    cout<<a<<endl;
}
}