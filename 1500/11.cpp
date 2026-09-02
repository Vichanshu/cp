#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'


signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin>>n;
        vector<int> x;
        vector<int> y;
        for(int i=0;i<n;i++){
            int a,b;
            cin>>a>>b;
            x.push_back(a);
            y.push_back(b);
        }
        sort(x.begin(),x.end());
        sort(y.begin(),y.end());
        // debug(x)
        // debug(y)

        if((n%2)!=0){
            cout<<1<<endl;
        }
        else{

            int first_x=x[(n/2) -1];
            int second_x=x[n/2];
            int first_y=y[(n/2)-1];
            int second_y=y[n/2];
            // cout<<first_x<<" "<<second_x<<" "<<first_y<<" "<<second_y<<endl;
            cout<<((second_x-first_x)+1)*((second_y-first_y)+1)<<endl;
        }
    }
    return 0;
}