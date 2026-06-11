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


int numberofOnes(ll n){
    return __builtin_popcountll(n);
}

int recursion(ll n,vector<ll> &facts,int idx){

    //base case
    if(idx<0){
        return numberofOnes(n);
    }

    int take=INT_MAX;
    if((n-facts[idx])>=0){
        take=min(1+numberofOnes(n-facts[idx]),1+recursion((n-facts[idx]),facts,idx-1));
    }
    int not_take=recursion(n,facts,idx-1);
    return min(take,not_take);
}



int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    vector<ll> facts;
    ll val=2;
    ll k=3;
    while(val<=(1LL*1000000000000)){
        val=val*k;
        facts.push_back(val);
        k++;
    }

    // print(facts)

    int t;
    cin >> t;
    while (t--) {
        ll n;
        cin>>n;
        ll ans=0;
        //just larger element's index
        int idx=(upper_bound(facts.begin(),facts.end(),n)-facts.begin())-1;

        cout<< recursion(n,facts,idx)<<endl;


    }
    return 0;
}