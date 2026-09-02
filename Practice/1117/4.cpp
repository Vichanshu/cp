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

int bin_search(vector<pair<int,int> > &arr,int a, int b){
    int l=0;
    int r=arr.size()-1;

    while(l<=r){
        int mid=l+(r-l)/2;

        if(arr[mid].first>a || arr[mid].second>b){
            r=mid-1;
        }
        else{
            l=mid+1;
        }
    }
    return r+1;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--) {
        int s,q;
        cin>>s>>q;
        set<pair<int,int>> st;
        for(int x=1;x*x<=s;x++){
            if((s%x)==0){
                int y=s/x;

                if(x!=y){
                    for(int i=1;i<=x;i++){
                        for(int j=1;j<=y;j++){
                            st.insert({i,j});
                            st.insert({j,i});
                        }
                    }
                }
                else{
                    for(int i=1;i<=x;i++){
                        for(int j=1;j<=y;j++){
                            st.insert({i,j});
                        }
                    }
                }

            }
        }
        // debug(st)
        vector<pair<int,int>> arr;
        for(auto it:st){
            arr.push_back(it);
        }

        sort(arr.begin(),arr.end());
        // debug(arr)
        for(int i=0;i<q;i++){
            int a,b;
            cin>>a>>b;
            int count=0;
            for(int i=0;i<int(arr.size());i++){
                if(arr[i].first<=a && arr[i].second<=b){
                    count++;
                }

            }
            cout<<count<<endl;
        }
    }
    return 0;
}