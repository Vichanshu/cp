#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long n,k;
        cin>>n>>k;
        vector <pair<long long,long long>> v;
        vector <pair<long long,long long>> zero;
        for (int i=0;i<n;i++){
            long long temp;
            cin>>temp;
            long long rem=temp%k;
            if(rem==0){
                zero.push_back(make_pair(rem,i+1));
            }
            else{
                v.push_back(make_pair(rem,-(i+1)));
            }
            
        }
        sort(v.begin(),v.end());
        for(int i=0;i<zero.size();i++){
            cout<<zero[i].second<<" ";
        }
        for(int i=v.size()-1;i>=0;i--){
            cout<<-1*(v[i].second)<<" ";
        }
        
        cout<<endl;
    }

    return 0;
}