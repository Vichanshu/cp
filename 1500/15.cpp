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


        int n,k;
        cin>>n>>k;
        string s;
        cin>>s;





        //the below code is not valid because a '?' can remain in two substrings and balancing only the number of zeros and ones in both substring individually does not imply that the whole string is balance, it may result in a conflict too. that is if in the first substring a '1' is required but in the second substring '0' is required for the same position it incorrectly marks it as 'YES' instead of a 'NO'


        /*vector<int> pos;
        for(int i=0;i<n;i++){
            if(s[i]=='?'){
                pos.push_back(i+1);
            }
        }
        debug(pos)
        vector<int> pref(n+1);
        pref[0]=0;
        if(s[0]=='1'){
            pref[1]=1;
        }
        else{
            pref[1]=0;
        }
        for(int i=2;i<=n;i++){
            if(s[i-1]=='1'){
                pref[i]=pref[i-1]+1;
            }
            else if(s[i-1]=='0'){
                pref[i]=pref[i-1]-1;
            }
            else{
                pref[i]=pref[i-1];
            }
        }
        debug(pref)

        bool cond=true;

        int l=1;
        int r=k;
        while(r<=n){

            int required=abs(pref[l-1]-pref[r]);
            int greater_than_equal_to_l=lower_bound(pos.begin(),pos.end(),l)-pos.begin();
            int greater_than_r=upper_bound(pos.begin(),pos.end(),r)-pos.begin();

            cout<<"l: "<<l<<" "<<"r: "<<r<<endl;
            cout<<"required: "<<required<<endl;

            if(greater_than_r-greater_than_equal_to_l<required){
                cond=false;
                break;
            }

            l++;
            r++;
        }

        if(cond){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
        */



        //instead let's go for a solution which is more fundamental that is , it is a base and can build the complete solution itself.

        /*
            Given a substring s[i],s[i+1],s[i+2],.....,s[i+k-1] and another substring s[i+1],s[i+2],s[i+3],......,s[i+k]
            the only difference is s[i] and s[i+k], rest all are same. Now for the substring to be balanced, what is going out should be equal to what is coming that is s[i+k] should be equal to s[i], hence for all i we should check whether s[i]=s[i+k]
        */

        bool cond = true;


        for (int i = 0; i < k; i++) {
            for (int j = i; j < n; j += k) {
                if (s[j] != '?') {
                    if (s[i] != '?' && s[i] != s[j]) {
                        cond = false;
                        break;
                    }
                    s[i] = s[j];
                }
            }
            if (!cond) break;
        }

        if (!cond) {
            cout << "NO" << endl;
            continue;
        }#include <bits/stdc++.h>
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


        int n,k;
        cin>>n>>k;
        string s;
        cin>>s;





        //the below code is not valid because a '?' can remain in two substrings and balancing only the number of zeros and ones in both substring individually does not imply that the whole string is balance, it may result in a conflict too. that is if in the first substring a '1' is required but in the second substring '0' is required for the same position it incorrectly marks it as 'YES' instead of a 'NO'


        /*vector<int> pos;
        for(int i=0;i<n;i++){
            if(s[i]=='?'){
                pos.push_back(i+1);
            }
        }
        debug(pos)
        vector<int> pref(n+1);
        pref[0]=0;
        if(s[0]=='1'){
            pref[1]=1;
        }
        else{
            pref[1]=0;
        }
        for(int i=2;i<=n;i++){
            if(s[i-1]=='1'){
                pref[i]=pref[i-1]+1;
            }
            else if(s[i-1]=='0'){
                pref[i]=pref[i-1]-1;
            }
            else{
                pref[i]=pref[i-1];
            }
        }
        debug(pref)

        bool cond=true;

        int l=1;
        int r=k;
        while(r<=n){

            int required=abs(pref[l-1]-pref[r]);
            int greater_than_equal_to_l=lower_bound(pos.begin(),pos.end(),l)-pos.begin();
            int greater_than_r=upper_bound(pos.begin(),pos.end(),r)-pos.begin();

            cout<<"l: "<<l<<" "<<"r: "<<r<<endl;
            cout<<"required: "<<required<<endl;

            if(greater_than_r-greater_than_equal_to_l<required){
                cond=false;
                break;
            }

            l++;
            r++;
        }

        if(cond){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
        */



        //instead let's go for a solution which is more fundamental that is , it is a base and can build the complete solution itself.

        /*
            Given a substring s[i],s[i+1],s[i+2],.....,s[i+k-1] and another substring s[i+1],s[i+2],s[i+3],......,s[i+k]
            the only difference is s[i] and s[i+k], rest all are same. Now for the substring to be balanced, what is going out should be equal to what is coming that is s[i+k] should be equal to s[i], hence for all i we should check whether s[i]=s[i+k]
        */

        bool cond = true;


        for (int i = 0; i < k; i++) {
            for (int j = i; j < n; j += k) {
                if (s[j] != '?') {
                    if (s[i] != '?' && s[i] != s[j]) {
                        cond = false;
                        break;
                    }
                    s[i] = s[j];
                }
            }
            if (!cond) break;
        }

        if (!cond) {
            cout << "NO" << endl;
            continue;
        }

        int one = 0, zero = 0;
        for (int i = 0; i < k; i++) {
            if (s[i] == '1') one++;
            if (s[i] == '0') zero++;
        }

        if (one > k / 2 || zero > k / 2) {
            cout << "NO" << endl;
        } else {
            cout << "YES" << endl;
        }
    }
    return 0;
}

        int one = 0, zero = 0;
        for (int i = 0; i < k; i++) {
            if (s[i] == '1') one++;
            if (s[i] == '0') zero++;
        }

        if (one > k / 2 || zero > k / 2) {
            cout << "NO" << endl;
        } else {
            cout << "YES" << endl;
        }
    }
    return 0;
}