#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define input(v) for (auto &x : v) cin >> x
#define print(v) for (auto x : v) cout << x << endl;
#define input_pairVector(v, n) for (int i = 0; i < (n); ++i) cin >> (v)[i].first >> (v)[i].second;
#define vec(a,n) vector<ll> a(n)

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        vec(a, n);
        input(a);
        
        
        bool zero_present=false;
        int count_negatives=0;
        
        for(int i=0;i<n;i++){
            if(a[i]<0){
                count_negatives++;
            }
            if(a[i]==0){
                zero_present=true;
            }
        }


        for(int i=0;i<n;i++){
            a[i]=abs(a[i]);
        }


        sort(a.begin(), a.end());


        long long sum=0;
        for(int i=0;i<n;i++){
            sum+=abs(a[i]);
        }


        // cout<<sum<<endl;
        // cout<<count_negatives<<endl;
        // cout<<a[0]<<endl;
        
        if((count_negatives%2)==0 || zero_present){
            cout<<sum<<endl;
        }
        else{
            cout<<sum-2*abs(a[0])<<endl;
        }
        
        
         
    }

    return 0;
}