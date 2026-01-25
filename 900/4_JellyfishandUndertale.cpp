#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long a,b,n;
        cin >> a>> b>>n;
        vector <long long> v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        long long max_time=b;
        for(int i=0;i<n;i++){
            if(1+v[i]<a){
                max_time+=v[i];
            }
            else{
                max_time+=a-1;
            }
        }
        cout<<max_time<<endl;
    }

    return 0;
}