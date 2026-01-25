#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n,q;
        cin>>n>>q;
        vector <int> v;
        for(int i=0;i<n;i++){
            int temp;
            cin>>temp;
            v.push_back(temp);
        }
        sort(v.begin(),v.end(),greater<int>());
        // for(int i=0;i<n;i++){
        //     cout<<v[i]<<" ";
        // }
        // cout<<endl;
        vector <long long> presum(n);
        presum[0]=v[0];
        for(int i=1;i<n;i++){
            presum[i]=presum[i-1]+v[i];
            
        }
        // for(int i=0;i<n;i++){
        //     cout<<presum[i]<<" ";
        // }
        // cout<<endl;

        for(int i=0;i<q;i++){
            int temp;
            cin>>temp;
            if(lower_bound(presum.begin(),presum.end(),temp)-presum.begin()<n){
                cout<<lower_bound(presum.begin(),presum.end(),temp)-presum.begin()+1<<endl;
            }
            else{
                cout<<-1<<endl;
            }
        }
         
    }

    return 0;
}