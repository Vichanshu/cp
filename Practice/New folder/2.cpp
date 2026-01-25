#include <bits/stdc++.h>
using namespace std;
long long pow(int n,int k){
    long long ans=1;
    if(k==0){
        return ans;}
    else{
        for(int i=1;i<=k;i++){
            ans=ans*n;
        }
        return ans;
    }
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long n;
        cin >> n;
        vector <long long> v;
        for(int i=1;i<=18;i++){
            if((n%(1+pow(10,i)))==0){
                v.push_back(n/(1+pow(10,i)));
            }
        }
        if(v.size()<=0){
            cout<<0<<endl;
        }
        else{
            sort(v.begin(),v.end());
            cout<<v.size()<<endl;
            for(int i=0;i<v.size();i++){
                cout<<v[i]<<" ";
            }
            cout<<endl;
        }
         
    }

    return 0;
}