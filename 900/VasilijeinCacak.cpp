#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long int n,k,x;
        cin >> n>>k>>x;
        int sum=(n*(n+1))/2;
        int min_sum=(k*(k+1))/2;
        int max_sum=sum-(((n-k)*(n-k+1))/2);
        if(x>=min_sum&&x<=max_sum){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }


         
    }

    return 0;
}