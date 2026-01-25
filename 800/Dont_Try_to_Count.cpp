#include <bits/stdc++.h>
using namespace std;

bool check(string x,string s){
        if(x.size()<s.size()){
            return false;
        }
        else{
            for (int i=0;i<x.size();i++){
                if(x.substr(i,s.size())==s){
                    return true;
                }
            }
            return false;
        }
    }

int main() {
    int t;
    cin >> t;
    

    while (t--) {
        int n,m;
        cin>>n>>m;
        string x,s;
        cin>>x>>s;
        int ans=-1;
        int times=1;
        if (check(x,s)){
            ans=0;
        }
        else{
            for(int i=1;i<6;i++){
                x+=x;
                if(check(x,s)){
                    ans=i;
                    break;
                }
            }}

        cout<<ans<<endl;

         
    }

    return 0;
}