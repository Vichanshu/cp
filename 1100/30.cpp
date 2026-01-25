#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define input(v) for (auto &x : v) cin >> x
#define print(v) for (auto x : v) cout << x << endl;
#define input_pairVector(v, n) for (int i = 0; i < (n); ++i) cin >> (v)[i].first >> (v)[i].second;
#define vec(a,n) vector<ll> a(n)

bool check(vector<int> &a){
    for(int i=0;i<a.size();i++){
        if(a[i]!=a[a.size()-i-1]){
            return false;
        }
    }
    return true;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> a(n);
        input(a);
        int l=0;
        int h=n-1;
        vector<int>  options;
        if(check(a)){
            cout<<"YES"<<endl;
            continue;
        }
        while(l<h){
            if(a[l]!=a[h]){
                options.push_back(a[l]);
                options.push_back(a[h]);
            }
            l++;
            h--;
        }
        bool cond=true;
        vector<int> wfo;
        for(int i=0;i<a.size();i++){
            if(a[i]!=options[0]){
                wfo.push_back(a[i]);
            }
        }
        vector<int> wso;
        for(int i=0;i<a.size();i++){
            if(a[i]!=options[1]){
                wso.push_back(a[i]);
            }
        }
        if(check(wfo)||check(wso)){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }

    return 0;
}