#include <bits/stdc++.h>
using namespace std;
const int MOD=998244353;

#define int long long
#define endl '\n'
#define input(v) for (auto &x : v) cin >> x
#define print(v) { for (auto x : v) cout << x << ' '; cout<<endl; }
#define input_pairVector(v, n) for (int i = 0; i < (n); ++i) cin >> (v)[i].first >> (v)[i].second;
#define vec(a,n) vector<int> a(n)
#define all(v) (v).begin(), (v).end()
#define pre_sum(a,b) vector<int> b(a.size()+1); b[0]=0; for(int i=0;i<a.size();i++) b[i+1]=a[i]+b[i];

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
void _print(bool t) {cerr << (t ? "true" : "false");}

template <class T, class V> void _print(pair <T, V> p);
template <class T> void _print(vector <T> v);
template <class T> void _print(set <T> v);
template <class T, class V> void _print(map <T, V> v);
template <class T, class V> void _print(pair <T, V> p) {cerr << "{"; _print(p.first); cerr << ","; _print(p.second); cerr << "}";}
template <class T> void _print(vector <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T> void _print(set <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T, class V> void _print(map <T, V> v) {cerr << "[ "; for (auto i : v) {_print(i); cerr << " ";} cerr << "]";}

bool compfa(pair<int,int>a,pair<int,int>b){ return a.first<b.first;}
bool compfd(pair<int,int>a,pair<int,int>b){ return a.first>b.first;}
bool compsa(pair<int,int>a,pair<int,int>b){ return a.second<b.second;}
bool compsd(pair<int,int>a,pair<int,int>b){ return a.second>b.second;}


// int power(int a, int b) {
//     int res = 1;

//     while (b) {
//         if (b & 1)
//             res = res * a % MOD;

//         a = a * a % MOD;
//         b >>= 1;
//     }

//     return res;
// }

// vector<int> fact, invFact;

// void init(int n) {
//     fact.resize(n + 1);
//     invFact.resize(n + 1);

//     fact[0] = 1;

//     for (int i = 1; i <= n; i++) {
//         fact[i] = fact[i - 1] * i % MOD;
//     }

//     invFact[n] = power(fact[n], MOD - 2);

//     for (int i = n; i >= 1; i--) {
//         invFact[i - 1] = invFact[i] * i % MOD;
//     }
// }


long long binpow(long long a, long long b, long long m) {
    a %= m;
    long long res = 1;
    while (b > 0) {
        if (b & 1)
            res = res * a % m;
        a = a * a % m;
        b >>= 1;
    }
    return res;
}


int fact(int n){
    int ans=1;
    int t=n;
    for(int i=n;i>=1;i--){
        ans=ans*t %MOD;
        t--;
    }
    return ans;
}

int invFact(int a,int m){
    return binpow(a,m-2,MOD);
}

int comb(int n, int r) {
    if (r < 0 || r > n)
        return 0;

    return fact(n) * invFact(fact(r), MOD) % MOD * invFact(fact(n - r), MOD) % MOD;
}


signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    // cin >> t;
    t=1;
    while (t--) {
        int n;
        cin>>n;
        vec(a,n);
        input(a);
        // init(n);


        int grp=n/3;
        int ans=comb(grp,grp/2);  //number of groups * 2 as we can swap the colors of the group



        // int ans=fact(grp)/(fact(grp/2)*fact(grp/2));
        // cout<<ans<<endl;

        for(int i=0;i<n;i+=3){
            sort(a.begin()+i,a.begin()+i+3,greater<int>());
            if(a[i]==a[i+1] && a[i+1]==a[i+2]){
                ans=((ans%MOD)*(3%MOD))%MOD;
                // cout<<i<<" "<<"multiplied 3"<<endl;  //any of them can be unique colour
            }
            else if(a[i+1]==a[i+2]){
                ans=((ans%MOD)*(2%MOD))%MOD;
                // cout<<i<<" "<<"multiplied 2"<<endl;  //we can swap the unique between two colors
            }
        }
        // print(a)
        cout<<ans<<endl;
    }
    return 0;
}