#include <bits/stdc++.h>
using namespace std;
#define int long long



signed main(){
    int n, k;
    cin>>n>>k;

    int x,a,b,c;
    cin>>x>>a>>b>>c;

    vector<int> arr(n);
    arr[0]=x;
    for(int i=1;i<n;i++){
        arr[i]=(a*arr[i-1]+b)%c;
    }
    vector<int> prefix_sum()
    int l=0;
    int r=k-1;
    


    return 0;
}