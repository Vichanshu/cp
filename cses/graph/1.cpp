#include <bits/stdc++.h>
using namespace std;


int main(){
    int t;
    cin>>t;
    while(t--){

        int n;
        cin>>n;
        vector<int> a(n);
        int none=0;
        int one=0;
        for(auto &it:a){
            cin>>it;
            if(it==-1) none++;
            else one++;
        }
        if(one-none==0) cout<<"YES"<<endl;
        else if(abs(one-none)>2 && abs(one-none)%2==0) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }

}