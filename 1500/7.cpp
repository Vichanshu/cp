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

bool isPalindrome(int n){
    bool cond=true;
    string k=to_string(n);
    for(int i=0;i<k.size()/2;i++){
        if(k[i]!=k[k.size()-i-1]){
            cond=false;
            break;
        }
    }

    return cond;
}

int noOfways(vector<int> &palindrome,int idx,int sum,vector<vector<int>> &dp){
    //base case
    if(sum==0) return 1;
    if(idx<0) return 0;

    if(dp[sum][idx]!=-1) return dp[sum][idx];
    int take=0;
    if(sum-palindrome[idx]>=0){
        take=noOfways(palindrome,idx,sum-palindrome[idx],dp);
    }
    int not_take=noOfways(palindrome,idx-1,sum,dp);
    return dp[sum][idx]=(take%1000000007 + not_take %1000000007)%1000000007;
}
// int noOfways(vector<int> &palindrome,int idx,int sum){
//     //base case
//     if(sum==0) return 1;
//     if(idx<0) return 0;


//     int take=0;
//     if(sum-palindrome[idx]>=0){
//         take=noOfways(palindrome,idx,sum-palindrome[idx]);
//     }
//     int not_take=noOfways(palindrome,idx-1,sum);
//     return (take%1000000007 + not_take %1000000007)%1000000007;
// }

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    vector<int> palindrome;
    for(int i=1;i<=4*10000;i++){
        if(isPalindrome(i)){
            palindrome.push_back(i);
        }
    }

    vector<vector<int>> dp(4*10000+1,vector<int> (palindrome.size(),-1));
    vector<int> answer(4*10000+1,0);
    for(int i=0;i<=4*10000;i++){
        answer[i]=noOfways(palindrome,palindrome.size()-1,i,dp);
    }




    int t;
    cin >> t;
    while (t--) {
        ll n;
        cin>>n;
        cout<<answer[n]<<endl;

    }
    return 0;
}