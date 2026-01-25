#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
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
        ll n,x,y;
        cin>>n>>x>>y;
        vec(a,n);
        input(a);

        long long me=*max_element(all(a));
        // sort(a.begin(),a.end());


        map<int,int>mp;
        for(int i=0;i<n;i++){
            mp[a[i]]++;
        }


        ll count=0;


        for(int i=0;i<n;i++){

            int maxi=a[i]+me;

            int value=x;

            while((value<=maxi)&&(mp[a[i]]>0)){

                mp[a[i]]--;


                if((mp.find(value-a[i])!=mp.end())&&(mp[value-a[i]]>0)){


                    if((a[i]-(value-a[i]))%y==0){
                        mp[value-a[i]]--;
                        count++;
                        cout<<"the pair is"<<" "<<a[i]<<" "<<value-a[i]<<" "<<endl;
                    }
                    else{
                        mp[a[i]]++;
                    }
                    

                }
                else{
                        mp[a[i]]++;
                    }
                value+=x;
            }
            
            

        }
        cout<<"answer for test case "<<t+1<<endl;
        cout<<count<<endl;
    }

    return 0;
}