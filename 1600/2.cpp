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


bool fun(vector<int> a,int mid,int k){
    int n=a.size();

    //run a loop to find the candidate position whose value we want to be mid
    f(i,0,n){
        //for the given idx position choose which further element is greater than or equal to what is required
        int required_idx=-1;

        f(j,i,n){
            if(a[j]>=mid-(j-i)){
                required_idx=j;
                break;
            }
        }
        if(required_idx==-1){
            continue;
        }
        else{
            int front=a[required_idx];
            int curr_idx=required_idx-1;
            int k_remaining=k;
            bool cond=true;

            while(curr_idx>=i){
                int required=(mid-(curr_idx-i) - a[curr_idx]);
                if(required<=k_remaining){
                    k_remaining-=required;
                    front=mid-(curr_idx-i);
                    curr_idx--;
                }
                else{
                    cond=false;
                    break;
                }
            }

            if(cond) return true;
        }
    }

    return false;
}

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--) {
        int n,k;
        cin>>n>>k;

        vec(a,n);
        input(a);


        int l=*max_element(a.begin(),a.end());
        int h=INT_MAX;

        while(l<=h){
            int mid=l+(h-l)/2;

            if(fun(a,mid,k)){
                l=mid+1;
            }
            else{
                h=mid-1;
            }
        }
        cout<<h<<endl;
    }
    return 0;
}