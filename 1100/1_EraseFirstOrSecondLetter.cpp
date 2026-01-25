#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin>>n;
        string s;
        cin>>s;
        set <char> unique;
        int prefix[n];
        unique.insert(s[0]);
        prefix[0]=1;
        for(int i=1;i<n;i++){
            if(unique.find(s[i])==unique.end()){
                unique.insert(s[i]);
                prefix[i]=prefix[i-1]+1;
            }
            else{
                prefix[i]=prefix[i-1];
            }
        }
        
        int ans=0;
        for(int i=0;i<n;i++){
            ans+=prefix[i];
        }
        cout<<ans<<endl;

     
    }

    return 0;
}