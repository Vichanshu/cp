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

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin>>n;
        vec(a,n);
        input(a);

        vector<int> pos;
        vector<int> neg;
        int maxi_pos=a[0];
        int mini_neg=a[0];

        for(int i=0;i<n;i++){

            if(a[i]>=0){
                pos.push_back(a[i]);
                maxi_pos=max(maxi_pos,a[i]);
            }
            else{
                neg.push_back(a[i]);
                mini_neg=min(mini_neg,a[i]);
            }
        }


        if(neg.empty()){
            cout<<"NO"<<endl;
            continue;
        }





        int target=maxi_pos-mini_neg;

        int curr_sum=0;
        int pos_ptr=0;
        int neg_ptr=0;

        int pos_size=pos.size();
        int neg_size=neg.size();

        vector<int> perm;

        bool cond=true;
        for(int i=0;i<n;i++){
            if(pos_ptr<pos_size && curr_sum+pos[pos_ptr]<target){
                perm.push_back(pos[pos_ptr]);
                curr_sum+=pos[pos_ptr];
                pos_ptr++;
            }
            else{
                if(neg_ptr>=neg_size){
                    cond=false;
                    break;
                }
                perm.push_back(neg[neg_ptr]);
                curr_sum+=neg[neg_ptr];
                neg_ptr++;
            }
        }
        if(!cond){
            cout<<"NO"<<endl;
        }
        else{
            cout<<"YES"<<endl;
            print(perm);
        }


    }
    return 0;
}