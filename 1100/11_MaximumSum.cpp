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
        int k;
        cin >> n>>k;

        vec(v,n);
        input(v);
        
        int start=0;
        int end=n-1;
        sort(v.begin(),v.end());
        
        int a=k;

        while(a--){
            if((v[start]+v[start+1])>v[end]){
                end--;
            }
            else{
                start+=2;
            }
        }
        long long sum=0;
        for(int i=start;i<=end;i++){
            sum+=v[i];
        }

        int b=k;
        int s=0;
        while(b--){
            if(s<n){
                s+=2;
            }
            
        }
        long long sum2=0;
        if(s<n){
                for(int i=s;i<n;i++){
                    sum2+=v[i];
                }
            }

        int c=k;
        int x=n-1;
        while(c--){
            if(x>=0){
                x--;
            }
        }
        long long sum3=0;
        for(int i=0;i<=x;i++){
            sum3+=v[i];
        }


        long long ans=max(max(sum,sum2),sum3);
        cout<<ans<<endl;
    }

    return 0;
}