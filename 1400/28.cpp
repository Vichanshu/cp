#include <bits/stdc++.h>
using namespace std;

#define ll long long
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


int query(int i,int j){
    cout<<"?"<<" "<<i<<" "<<j<<endl;
    int resp;
    cin>> resp;
    return resp;
}

int common(pair<int,int> p1,pair<int,int> p2){
    if(p1.first==p2.first || p1.first==p2.second) return p1.first;
    else return p1.second;
}

int other(pair<int,int> p1,int k){
    if(k==p1.first) return p1.second;
    else{
        return p1.first;
    }
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    vector<int> given={4,8,15,16,23,42};

    map<int,pair<int,int>> mp;

    for(int i=0;i<6;i++){
        for(int j=i+1;j<6;j++){
            mp[given[i]*given[j]]={given[i],given[j]};
        }
    }



    vector<int> ans(7);
    int p1=query(1,2);
    int p2=query(2,3);

    pair<int,int> pair1=mp[p1];
    pair<int,int> pair2=mp[p2];

    ans[2]=common(pair1,pair2);
    // cout<<pair1.first<<" "<<pair1.second<<endl;
    // cout<<"common "<<common(pair1,pair2)<<endl;
    // cout<<"other "<<other(pair1,common(pair1,pair2));
    ans[1]=other(pair1,common(pair1,pair2));
    ans[3]=other(pair2,common(pair1,pair2));

    int p4=query(4,5);
    int p5=query(5,6);

    pair<int,int> pair4=mp[p4];
    pair<int,int> pair5=mp[p5];

    ans[5]=common(pair4,pair5);
    ans[4]=other(pair4,common(pair4,pair5));
    ans[6]=other(pair5,common(pair4,pair5));
    cout<<"!"<<" ";
    for(int i=1;i<7;i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;

    return 0;
}