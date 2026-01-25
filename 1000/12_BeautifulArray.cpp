#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long n,k,b,s;
        cin>>n>>k>>b>>s;
        if((s>=b*k) && (s<=((b*k)+(n*(k-1))))){
            vector<long long> v(n,0);
            v[0]=b*k;
            long long remaining=s-(b*k);
            for(int i=0;i<n;i++){
                cout<<v[i]+min(remaining,k-1)<<" ";
                remaining-=min(remaining,k-1);
            }
            cout<<endl;
        }
        else{
            cout<<-1<<endl;
        }

         
    }

    return 0;
}