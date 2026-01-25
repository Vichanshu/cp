#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long n,c;
        cin >> n,c;
        vector <long long> v;
        for(int i=0;i<n;i++){
            long long temp;
            cin>>temp;
            v.push_back(temp);
        }
        sort(v.begin(),v.end(),greater<long long> ());
        long long first=0;
        long long coin=0;
        while(first<n){
            if(v[first]>c){
                // cout<<"entered this condition";
                coin++;
            }
            first++;
            for(int i=first;i<n;i++){
                v[i]=1LL*v[i]*2;
                sort(v.begin(),v.end(),greater<long long> ());
            }
            
        }
        // for(int i=0;i<n;i++){
        //     cout<<v[i]<<endl;
        // }
        cout<<coin<<endl;

        

         
    }

    return 0;
}