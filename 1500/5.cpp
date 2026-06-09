// #include <bits/stdc++.h>
// using namespace std;

// #define ll long long
// #define endl '\n'
// #define input(v) for (auto &x : v) cin >> x
// #define print(v) for (auto x : v) cout << x << ' '; cout<<endl;
// #define input_pairVector(v, n) for (int i = 0; i < (n); ++i) cin >> (v)[i].first >> (v)[i].second;
// #define vec(a,n) vector<ll> a(n)
// #define all(v) (v).begin(), (v).end()
// #define pre_sum(a,b) vector<ll> b(a.size()+1); b[0]=0; for(int i=0;i<a.size();i++) b[i+1]=a[i]+b[i];

// // Loop Macros
// #define f(i, s, e) for (int i = s; i < e; i++)
// #define fle(i, s, e) for (int i = s; i <= e; i++)
// #define fd(i, s, e) for (int i = s; i > e; i--)
// #define fdge(i, s, e) for (int i = s; i >= e; i--)

// // Debugging System
// #ifndef ONLINE_JUDGE
// #define debug(x) cerr << #x <<" "; _print(x); cerr << endl;
// #else
// #define debug(x)
// #endif

// void _print(ll t) {cerr << t;}
// void _print(int t) {cerr << t;}
// void _print(string t) {cerr << t;}
// void _print(char t) {cerr << t;}
// void _print(double t) {cerr << t;}

// template <class T, class V> void _print(pair <T, V> p);
// template <class T> void _print(vector <T> v);
// template <class T> void _print(set <T> v);
// template <class T, class V> void _print(map <T, V> v);
// template <class T, class V> void _print(pair <T, V> p) {cerr << "{"; _print(p.first); cerr << ","; _print(p.second); cerr << "}";}
// template <class T> void _print(vector <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
// template <class T> void _print(set <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
// template <class T, class V> void _print(map <T, V> v) {cerr << "[ "; for (auto i : v) {_print(i); cerr << " ";} cerr << "]";}

// bool compfa(pair<ll,ll>a,pair<ll,ll>b){ return a.first<b.first;}
// bool compfd(pair<ll,ll>a,pair<ll,ll>b){ return a.first>b.first;}
// bool compsa(pair<ll,ll>a,pair<ll,ll>b){ return a.second<b.second;}
// bool compsd(pair<ll,ll>a,pair<ll,ll>b){ return a.second>b.second;}

// int main() {
//     ios::sync_with_stdio(0);
//     cin.tie(0);

//     int t;
//     cin >> t;
//     while (t--) {
//         ll n;
//         cin>>n;
//         vec(a,n);
//         input(a);
//         vec(b,n);
//         input(b);

//         pre_sum(b,pre);

//         vector<ll> complete(n+1,0);
//         vector<ll> partial(n,0);

//         f(i,0,n){
//             auto ind=upper_bound(pre.begin()+i,pre.end(),a[i]+pre[i-1])-pre.begin();
//             if(ind>i){
//                 complete[i]+=1;
//             }
//             complete[ind]-=1;
//             partial[ind]+=a[i]-pre[ind-1];
//         }

//         pre_sum(complete,pre2);
//         vec(ans,n);
//         f(i,1,n){
//             ans[i]=complete[i]*b[i]+partial[i];
//         }
//         print(ans);
//     }
//     return 0;
// }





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
        ll n;
        cin >> n;
        vec(a, n);
        input(a);
        vec(b, n);
        input(b);
        pre_sum(b, pre);

        vector<ll> complete(n + 1, 0);
        vector<ll> partial(n, 0);

        f(i, 0, n) {
            auto ind = upper_bound(pre.begin() + i, pre.end(), a[i] + pre[i]) - pre.begin();
            complete[i] += 1;
            complete[ind - 1] -= 1;


            if (ind - 1 < n) {
                partial[ind - 1] += a[i] - (pre[ind - 1] - pre[i]);
            }
        }
        pre_sum(complete, pre2);

        vec(ans, n);
        f(i, 0, n) {

            ans[i] = pre2[i + 1] * b[i] + partial[i];
        }
        print(ans);
    }
    return 0;
}
