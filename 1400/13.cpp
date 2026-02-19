#include <bits/stdc++.h>
using namespace std;
int main(){

	long long t;
	cin>>t;
	while(t--){
		long long n,k;
		cin>>n>>k;
		vector<long long> a(n);
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		long long count=1;
		long long ans=0;
		for(int i=0;i+1<n;i++){
			if(a[i]<2*a[i+1]){
				count++;
			}
			else{
				ans+=max(0LL,(count-k));
				count=1;	
			
			}
		}
		ans+=max(0LL,(count-k));
		cout<<ans<<endl;
	
	}


}
