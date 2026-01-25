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
        int n,x;
        cin>>n>>x;
        vec(a,n);
        input(a);
        sort(a.begin(),a.end());
        int start=0;
        int end=n-1;
        int sum=0;
        int score=0;
        while(start<=end){
            sum+=a[start];
            if((sum/x)==score){
                start++;
            }
            else{
                sum-=a[start];
                int temp=a[end];
                a[end]=a[start];
                a[start]=temp;
                sum+=a[start];
                score=sum/x;
                start++;
                end--;

            }
        }
        cout<<sum<<endl;
        for(int i=0;i<n;i++){
            cout<<a[i]<<" ";
        }
        cout<<endl;

    }

    return 0;
}