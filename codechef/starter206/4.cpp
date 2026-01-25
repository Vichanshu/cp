#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int n;
        cin >> n;
        int mini=0,maxi=0;
        if(n>=2){
            mini=n-2;
            maxi=((n-1)*(n-2))/2;
        }
        
        cout <<mini <<" "<< maxi << endl; 
    }

    return 0;
}