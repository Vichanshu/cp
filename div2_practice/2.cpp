#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'
#define input(v) for (auto &x : v) cin >> x
#define print(v) for (auto x : v) cout << x << ' '; cout<<endl;
#define input_pairVector(v, n) for (int i = 0; i < (n); ++i) cin >> (v)[i].first >> (v)[i].second;
#define vec(a,n) vector<ll> a(n)
#define all(v) (v).begin(), (v).end()
#define pre_sum(a,b) vector<ll> b(a.size()+1); b[0]=0; for(int i=0;i<a.size();i++) b[i+1]=a[i]+b[i];

// Loop Macros
#define f(i, s, e) for (int i = s; i < e; i++)
#define fle(i, s, e) for (int i = s; i <= e; i++)
#define fd(i, s, e) for (int i = s; i > e; i--)
#define fdge(i, s, e) for (int i = s; i >= e; i--)

// Debugging System
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x <<" "; _print(x); cerr << endl;
#else
#define debug(x)
#endif

void _print(ll t) {cerr << t;}
void _print(int t) {cerr << t;}
void _print(string t) {cerr << t;}
void _print(char t) {cerr << t;}
void _print(double t) {cerr << t;}

template <class T, class V> void _print(pair <T, V> p);
template <class T> void _print(vector <T> v);
template <class T> void _print(set <T> v);
template <class T, class V> void _print(map <T, V> v);
template <class T, class V> void _print(pair <T, V> p) {cerr << "{"; _print(p.first); cerr << ","; _print(p.second); cerr << "}";}
template <class T> void _print(vector <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T> void _print(set <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T, class V> void _print(map <T, V> v) {cerr << "[ "; for (auto i : v) {_print(i); cerr << " ";} cerr << "]";}

bool compfa(pair<ll,ll>a,pair<ll,ll>b){ return a.first<b.first;}
bool compfd(pair<ll,ll>a,pair<ll,ll>b){ return a.first>b.first;}
bool compsa(pair<ll,ll>a,pair<ll,ll>b){ return a.second<b.second;}
bool compsd(pair<ll,ll>a,pair<ll,ll>b){ return a.second>b.second;}

bool isSorted(vector<long long> &arr,vector<int> &x){
    if(x.size()<=1) return true;
    bool cond=true;
    for(int i=1;i<x.size();i++){
        if(arr[x[i]]<arr[x[i-1]]){
            cond=false;
            break;
        }
    }
    return cond;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--) {
        ll n;
        cin>>n;
        vec(a,n);
        input(a);
        vector<int> sorted;
        vector<int> unsorted;

        sorted.push_back(0);
        int maxii=a[0];
        for(int i=1;i<n;i++){
            if(a[i]>=maxii){
                sorted.push_back(i);
                maxii=a[i];
            }
            else{
                unsorted.push_back(i);
            }
        }
        if(!isSorted(a,unsorted)){
            cout<<"NO"<<endl;
            continue;
        }

        // debug(sorted)
        // debug(unsorted)
        ll maxi=LLONG_MAX;
        ll mini=LLONG_MIN;

        for(auto it:unsorted){
            // cerr<<"for "<<it<<endl;
            ll next=upper_bound(sorted.begin(),sorted.end(),it)-sorted.begin();
            // cerr<<"next "<<next<<" "<<sorted[next]<<endl;
            if(next<sorted.size()){
                ll max_increase_allowed=a[sorted[next]]-a[it];
                // cerr<<"max_increase "<<max_increase_allowed<<endl;
                maxi=min(maxi,max_increase_allowed);
            }
            // cerr<<"prev "<<sorted[next-1]<<endl;
            if(next-1>=0){
                ll min_increase_needed=a[sorted[next-1]]-a[it];
                // cerr<<"min_increase "<<min_increase_needed<<endl;
                mini=max(mini,min_increase_needed);
            }
        }
        if(mini<=maxi){
            cout<<"YES"<<endl;
        }
        else{
            // cerr<<maxi<<endl;
            // cerr<<mini<<endl;
            cout<<"NO"<<endl;
        }

    }
    return 0;
}