#include <bits/stdc++.h>
using namespace std;



int main(){
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        string p,q;
        cin>>p>>q;

        vector<int> a(26,0);
        for(int i=0;i<(int)p.size();i++){
            a[p[i]-'a']++;
        }
        for(int i=0;i<(int)q.size();i++){
            a[q[i]-'a']--;
        }
        a['s'-'a']--;
        a['i'-'a']--;
        a['x'-'a']--;

        bool ans=true;
        for(int i=0;i<26;i++){
            if(a[i]!=0){
                ans=false;
                break;
            }
        }
        if(ans){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}