#include <bits/stdc++.h>
using namespace std;


#define ll long long
#define int long long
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

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin>>n;
        vec(a,n);
        input(a);

        map<ll,ll> mp;
        map<ll,vector<ll> > positions;

        bool zero_present=false;
        for(int i=0;i<n;i++){
            mp[a[i]]++;
            positions[a[i]].push_back(i);

            if(a[i]==0){
                zero_present=true;
            }
        }



        // debug(mp)
        // debug(positions)

        if(!zero_present){
            cout<<-1<<endl;
            // cerr<<endl;
            continue;
        }

        vector<pair<ll,ll>> element_freq;
        for(auto it:mp){
            element_freq.push_back({it.first,it.second});
        }

        // debug(element_freq)
        // cerr<<endl;


        vector<ll> ans(n,1);
        int size=element_freq.size();
        bool cond=true;

        ll sum=0;

        for(int i=1;i<size;i++){
            int smaller_than_prev=element_freq[i-1].first;
            int prev_element_freq=element_freq[i-1].second;


            int prev_element;
            if(((element_freq[i].first-smaller_than_prev)%prev_element_freq)!=0){
                cond=false;
                break;
            }
            prev_element=(element_freq[i].first-smaller_than_prev)/prev_element_freq;

            sum+=prev_element;

            for(int j=0;j<positions[smaller_than_prev].size();j++){
                ans[positions[smaller_than_prev][j]]=prev_element;
            }
        }

        if(size>=2){
            int last_greater=ans[positions[element_freq[size-2].first][0]];
            for(int i=0;i<positions[element_freq[size-1].first].size();i++){
                ans[positions[element_freq[size-1].first][i]]=last_greater+1;
            }
        }



        //check condition
        for(int i=1;i<size;i++){
            if(ans[positions[element_freq[i-1].first][0]]>=ans[positions[element_freq[i].first][0]]){
                cond=false;
                break;
            }
        }


        if(!cond){
            cout<<-1<<endl;
            continue;
        }

        for(auto it:ans){
            cout<<it<<" ";
        }
        cout<<endl;
    }
    return 0;
}