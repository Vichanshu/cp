#include <bits/stdc++.h>
using namespace std;


int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        vector <long long> v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        map <long long ,long long> mp;
        for(int i=0;i<n;i++){
            mp[v[i]]++;
        }
        
        vector <pair<long long,long long>> vmp(mp.begin(),mp.end());
        // cout<<vmp[0].second<<endl;
        long long max_fre=0;
        for(auto &it:vmp){
            max_fre=max(it.second,max_fre);
        }
        long long rem=n-max_fre;
        
        
        if(rem){
            if(rem>max_fre){
                long long num_of_cloning=ceil(log2((double)rem/max_fre+1));
                // cout<<num_of_cloning<<endl;
                cout<<rem+num_of_cloning<<endl;
            }
            else{
                cout<<rem+1<<endl;
            }
               
        }
        else{
            cout<<rem<<endl;
        }
        
        

         
    }

    return 0;
}