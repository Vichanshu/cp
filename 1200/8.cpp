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
        priority_queue<int> pq;
        priority_queue<int, vector<int>, greater<int>> pq_min;
        for(int i=0;i<n;i++){
            pq.push(a[i]);
            pq_min.push(a[i]);
        }
        int l=0;
        int r=a.size()-1;
        while((l<=r)&&(!pq.empty())&& (!pq_min.empty())){
            int prev_l=l;
            int prev_r=r;
            if((a[l]==pq.top())|| (a[l]==pq_min.top())){
                
                if(a[l]==pq.top()){
                    pq.pop();
                }
                else if(a[l]==pq_min.top()){
                    pq_min.pop();
                }
                l++;
            }
            if((a[r]==pq.top())|| (a[r]==pq_min.top())){
                if(a[r]==pq.top()){
                    pq.pop();
                }
                else if(a[r]==pq_min.top()){
                    pq_min.pop();
                }
                r--;
            }
            if(l==prev_l && r==prev_r){
                break;
            }
            
        }
        if((r-l+1)>3){
            cout<<l+1<<" "<<r+1<<endl;
        }
        else{
            cout<<-1<<endl;
        }
    }

    return 0;
}