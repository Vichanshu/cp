#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int a,b;
        cin>>a>>b;
        if(b>=(2*a)){
            cout<<a+2*a<<endl;
        }
        else{
            cout<<(b/2)+2*(b/2)<<endl;
        }

         
    }

    return 0;
}