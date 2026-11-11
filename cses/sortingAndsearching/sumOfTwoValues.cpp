#include <bits/stdc++.h>
using namespace std;
#define int long long


signed main(){
    int n,x;
    cin>>n>>x;
    vector<int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    sort(a.begin(),a.end());
    int l=0;
    int r=n-1;
    bool cond=false;
    while(l<r){
        if(a[l]+a[r]==x){
            cond=true;
            cout<<l<<" "<<r<<endl;
            break;
        }
        else if(a[l]+a[r]<x){
            l++;
        }
        else{
            r--;
        }
    }
    if(!cond){
        cout<<"IMPOSSIBLE"<<endl;
    }
    
}