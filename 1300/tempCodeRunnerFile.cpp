#include<bits/stdc++.h>
using  namespace  std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int  n;
        cin>>n;
        vector<vector<int>> c(n);
        vector<pair<int,int>> kth(n,{-1,0});
        for(int  i=0;i<n;i++){
            int k;
            cin>>k;
            vector<int> a(k);
            for(int j=0;j<k;j++){
                cin>>a[j];
                if(kth[i].first<(a[j]+j+1)) kth[i] = {a[j]+j+1,(int)a.size()};
            }
        }
        sort(kth.begin(),kth.end());
        long long ans =  kth[0].first +1 ;
        long long add =  (int)kth[0].second;
        for(int i=1;i<n;i++){
            int need =  ((ans+add)-(kth[i].first+1));
            if(need <0){
                need*=-1;
                ans+=need;
                add+=kth[i].second;
            }
            else{
                add+=kth[i].second;
            }
        }
        cout<<ans<<"\n";
    }
}