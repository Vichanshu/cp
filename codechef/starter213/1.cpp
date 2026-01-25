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
        vector <pair<int,int>> v(n);
        for(int i=0;i<n;i++){
            int temp1,temp2;
            cin>>temp1>>temp2;
            v[i]={temp1,temp2};
        }
        vector <int> speed;
        for(int i=0;i<n;i++){
            speed.push_back(v[i].first/v[i].second);
        }
        long long max_label=0;
        long long max_speed=INT_MIN;
        for(int i=0;i<n;i++){
            if(speed[i]>max_speed){
                max_speed=speed[i];
                max_label=i;
            }
        }
        cout<<max_label+1<<endl;


         
    }

    return 0;
}