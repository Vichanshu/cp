#include <bits/stdc++.h>
using namespace std;



int main(){
	long long t;
	cin>>t;
	while(t--){
		long long k,x;
		cin>>k>>x;
		vector<long long> v(2*k-1);
		long long count=0;
		for(long long i=0;i<=(2*k-1)/2;i++){
			count++;
			v[i]=count;
		
		}
		for(long long j=(2*k-1)/2 +1 ;j<(2*k-1);j++){
			count--;
			v[j]=count;
		}

		vector<long long > pre_sum(2*k-1);
		pre_sum[0]=v[0];
		for(long long j=1;j<2*k-1;j++){
			pre_sum[j]=pre_sum[j-1]+v[j];
	
		}

		long long ans=lower_bound(pre_sum.begin(),pre_sum.end(),x)-pre_sum.begin()+1;
		ans=min(ans,2*k-1);
		cout<<ans<<endl;
	

		
	}
	return 0;

}

