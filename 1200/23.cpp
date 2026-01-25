#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define input(v) for (auto &x : v) cin >> x
#define print(v) for (auto x : v) cout << x << ' '; cout<<endl;
#define input_pairVector(v, n) for (int i = 0; i < (n); ++i) cin >> (v)[i].first >> (v)[i].second;
#define vec(a,n) vector<ll> a(n)
#define all(v) (v).begin(), (v).end()
#define pre_sum(a,b) vec(b,a.size()+1); b[0]=0; for(int i=0;i<a.size();i++) b[i+1]=a[i]+b[i];
bool compfa(pair<int,int>a,pair<int,int>b){ return a.first<b.first;}
bool compfd(pair<int,int>a,pair<int,int>b){ return a.first>b.first;}
bool compsa(pair<int,int>a,pair<int,int>b){ return a.second<b.second;}
bool compsd(pair<int,int>a,pair<int,int>b){ return a.second>b.second;}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;

    while (t--) {
        ll n;
        cin >> n;

        string s;
        cin>>s;
        string mex="";
        bool condition =false;
        for(char c='a';c<='z';c++){
            if(s.find(c)==string::npos){
                mex=c;
                condition=true;
                break;
            }
        }
        if(!condition){
            for(char c='a';c<='z';c++){
                for(char d='a';d<='z';d++){
                    string temp="";
                    temp+=c;
                    temp+=d;
                    if(!condition && s.find(temp)==string::npos){
                        mex=temp;
                        condition =true;
                        break;
                    }
                                    
                }
            }
        }
        if(!condition){
            for(char c='a';c<='z';c++){
                for(char d='a';d<='z';d++){
                    for(char e='a';e<='z';e++){
                        string temp="";
                        temp+=c;
                        temp+=d;
                        temp+=e;
                        if(!condition && s.find(temp)==string::npos){
                            mex=temp;
                            condition =true;
                            break;
                        }
                    }
                    
                                    
                }
            }
        }
        cout<<mex<<endl;


        
       
    }

    return 0;
}