#include <bits/stdc++.h>
using namespace std;
#define int long long


bool notSame(int n){
    int temp=n;
    int lastSeenDigit=n%10;
    temp/=10;
    while(temp>0){
        int currDigit=temp%10;
        temp/=10;
        if(currDigit==lastSeenDigit) return false;
        lastSeenDigit=currDigit;
    }
    return true;
}

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int a,b;
    cin>>a>>b;
    int count=0;
    for(int i=a;i<=b;i++){
        if(notSame(i)){
            count++;
        }
    }
    cout<<count<<endl;

    return 0;
}