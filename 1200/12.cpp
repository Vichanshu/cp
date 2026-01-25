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

        vec(x,n);
        input(x);
        vec(y,n);
        input(y);
        priority_queue<ll,vector<ll>,greater<ll>> pq;
        priority_queue<ll> min_pq;
        for(int i=0;i<n;i++){
            if((y[i]-x[i])>=0){
                pq.push(y[i]-x[i]);
            }
            else{
                min_pq.push(y[i]-x[i]);
            }
        }
        if(pq.empty()){
            cout<<0<<endl;
            continue;
        }
        if(min_pq.empty()){
            cout<<pq.size()/2<<endl;
            continue;
        }
        ll count=0;
        while(!(pq.empty()) && !(min_pq.empty())){
            if((pq.top()+min_pq.top())>=0){
                count++;
                pq.pop();
                min_pq.pop();
            }
            else{
                if(pq.size()<=1){
                    break;
                }
                else{
                    pq.pop();
                    pq.pop();
                    count++;
                }
            }

        }
        if(pq.size()>=2){
            count=count+(pq.size())/2;
        }
        cout<<count<<endl;
    }

    return 0;
}