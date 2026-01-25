#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n,d;
        cin >> n>>d;
        int steps=0;
        int a=1;
        
        if((n&(n-1))==0){
            while(a!=n){
                a=a*2;
                steps++;
            }
        }
        else{

        }

         
    }

    return 0;
}