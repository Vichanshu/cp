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

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--) {
        int n, q;
        cin>>n>>q;

        string s,t;
        cin>>s>>t;

        vector<int> noOfZeroesInS(n+1,0);
        vector<int> noOfOnesInS(n+1,0);

        vector<int> noOfZeroesInT(n+1,0);
        vector<int> noOfOnesInT(n+1,0);


        for(int i=1;i<=n;i++){
            noOfZeroesInS[i]=noOfZeroesInS[i-1]+(s[i-1]=='0'?1:0);
            noOfOnesInS[i]=noOfOnesInS[i-1]+(s[i-1]=='1'?1:0);

            noOfZeroesInT[i]=noOfZeroesInT[i-1]+(t[i-1]=='0'?1:0);
            noOfOnesInT[i]=noOfOnesInT[i-1]+(t[i-1]=='1'?1:0);

        }
        while(q--){
            int l,r;
            cin>>l>>r;
            if(
                ((noOfZeroesInS[r]-noOfZeroesInS[l-1])==0 ||
                (noOfOnesInS[r]-noOfOnesInS[l-1])==0 ||
                (noOfZeroesInT[r]-noOfZeroesInT[l-1])==0 ||
                (noOfOnesInT[r]-noOfOnesInT[l-1])==0)
                &&
                ((noOfZeroesInS[r]-noOfZeroesInS[l-1])==(noOfOnesInT[r]-noOfOnesInT[l-1])||
                    (noOfOnesInS[r]-noOfOnesInS[l-1])==(noOfZeroesInT[r]-noOfZeroesInT[l-1])
                )
            ){
                cout<<"NO"<<endl;
            }
            else{
                cout<<"YES"<<endl;
            }
        }
    }
    return 0;
}