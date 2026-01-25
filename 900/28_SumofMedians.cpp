#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n,k;
        cin >> n>>k;
        vector <long long> v(n*k);
        for(int i=1;i<=n*k;i++){
            cin>>v[i];
        }
        int med_pos=floor(n/2);
        long long median=0;
        // int i=1;
        int j=n*k;
        while(k--){
            // cout<<"adding:"<<" "<<v[j-(n-med_pos)]<<endl;
            median=median+v[j-(n-med_pos)];
            j=j-(n-(med_pos)-1);
        }
        cout<<median<<endl;
         
    }

    return 0;
}