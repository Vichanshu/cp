#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int k;
        cin>>k;
        string s;
        cin>>s;
        vector <int> prefix(n+1);
        prefix[0]=0;
        int count=0;
        for(int i=0;i<n;i++){
            if(s[i]=='W'){
                count++;
            }
            prefix[i+1]=count;
        }
        // cout<<"prefix whites"<<endl;
        // for(int i=0;i<n+1;i++){
        //     cout<<prefix[i]<<" ";
        // }
        // cout<<endl;
        int i=1;
        int j=k;
        int whites=prefix[j];
        while(j<=n){
            whites=min(whites,(prefix[j]-prefix[i-1]));
            i++;
            j++;
        }
        cout<<whites<<endl;

    }

    return 0;
}