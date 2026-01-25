#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        vector <int> v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        map <int,int> mp;
        for(auto a:v){
            mp[a]++;
        }
        if(mp.size()==1){
            cout<<-1<<endl;
        }
        else{
            int first=mp.begin()->first;
            int fre=mp.begin()->second;
            cout<<fre<<" "<<n-fre<<endl;
            while(fre--){
                cout<<first<<" ";
            }
            cout<<endl;
            mp.erase(first);
            for(auto it:mp){
                while(it.second--){
                    cout<<it.first<<" ";
                }
            }
            cout<<endl;
        }
         
    }

    return 0;
}