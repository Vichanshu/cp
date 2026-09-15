#include <bits/stdc++.h>
using namespace std;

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

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n ;cin >> n;
    vector<int> arr(n);
    int sum =0;
    for(int i=0;i<n;i++){
        cin >> arr[i];
        sum+= arr[i];
    }
    if(sum&1){
        cout << "NO" << endl;
        return 0;
    }
    vector<int> diff(n+1,0);
    sort(arr.begin(),arr.end(),greater<int> ());
    for(int i=0;i<n;i++){

        // cout << diff[0] <<" : " << diff[1] <<" : " << diff[2] <<" : "<< diff[3] << endl;
        int rem = n-i-1;
        int num = arr[i] - diff[i];
        if(num<0){
            cout << "NO" << endl;
            return 0;
        }
        if (rem == 0) {
            if (num != 0) {
                cout << "NO" << endl;
                return 0;
            }
            continue;
        }

        int div= num/rem;
        int rim = num%rem;
        diff[i+1] += div;
        diff[n] -= div;
        diff[i+1]++;
        diff[i+rim+1]--;
        diff[i+1] += diff[i];

    }
    // for(int i=0;i<=n;i++){
    //     cout << diff[i] <<" ";
    // }
    // cout << endl;


    // if(diff[n]!=0){
    //     cout <<"NO" << endl;
    //     return 0;
    //     }

        cout <<"YES" << endl;

    return 0;
}