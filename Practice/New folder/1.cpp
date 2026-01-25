#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int a;
        cin>>a;
        string as;
        cin>>as;
        int b;
        cin>>b;
        string bs;
        cin>>bs;
        string vd;
        cin>>vd;
        for(int i=0;i<b;i++){
            if(vd[i]=='D'){
                as=as+bs[i];
            }
            else{
                as=bs[i]+as;
            }
        }
        cout<<as<<endl;

         
    }

    return 0;
}