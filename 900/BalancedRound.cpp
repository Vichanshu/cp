#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n,k;
        cin >> n>>k;
        vector <int> v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        sort(v.begin(),v.end());
        int max_count=1;
        int flag=1;
        for(int i=0;i<n-1;i++){
            if(v[i+1]-v[i]<=k){
                flag++;
            }
            else{
                flag=1;
            }
            max_count=max(max_count,flag);
        }
        cout<<n-max_count<<endl;

         
    }

    return 0;
}