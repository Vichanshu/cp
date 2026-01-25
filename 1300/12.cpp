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
		ll n,k;
		cin >>n>>k;

		vec(a,n);
		input(a);
		
		vector<int> bits(31,0);
		for(int i=0;i<n;i++){
			for(int j=0;j<31;j++){
				if((1<<j)&a[i]){
					bits[j]+=1;
				}
			}
		}

		// cout<<"bits array"<<endl;
		// for(int i=0;i<31;i++){
		// 	cout<<i<<" "<<bits[i]<<endl;
		// }


		for(int i=30;i>=0;i--){
			int req=n-bits[i];
			if(req<=k){
				bits[i]=n;
				k-=req;
			}
			if(k<=0){
				break;
			}
		}

		ll ans=0;

		for(int j=30;j>=0;j--){
			if(bits[j]==n){
				ans=1<<j|ans;
			}
		}
		cout<<ans<<endl;


	}

	return 0;
}