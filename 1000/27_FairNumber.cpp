#include <bits/stdc++.h>
using namespace std;
bool isFair(long long n){
    long long number=n;
    while(n>0){
        int d=n%10;
        if(d!=0 && number%d!=0){
            return false;
        }
        n=n/10;
    }
    return true;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long n;
        cin >> n;
        while(!isFair(n)){
            n+=1;
        }
        cout<<n<<endl;

         
    }

    return 0;
}