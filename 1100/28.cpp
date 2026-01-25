#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define input(v) for (auto &x : v) cin >> x
#define print(v) for (auto x : v) cout << x << endl;
#define input_pairVector(v, n) for (int i = 0; i < (n); ++i) cin >> (v)[i].first >> (v)[i].second;
#define v(a,n) vector<ll> a(n)

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        v(a,n);
        input(a);
        int last=a[n-1];
        int lui=n-1;
        for(int i=0;i<a.size();i++){
            if(a[i]!=last){
                lui=i;
                break;
            }
        }
        int l=n-1;
        int r=n-1;
        int num_op=0;
        while(lui<r){
            while(r>0){
                if(a[r-1]==last){
                    r--;
                }
                else{
                    break;
                }
            }
            int size=(l-r+1)*2;
            while((r>=0) && (r>(l-size))){
                if((a[r]!=last)){
                    num_op++;
                    break;
                }
                r--;
            }
            r=r-size;
        }
        cout<<num_op<<endl;
        
         
    }

    return 0;
}