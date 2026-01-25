#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        vector <long long> v(n+1);
        vector <int> zero_index;
        zero_index.push_back(0);
        bool allzero=true;
        for(int i=1;i<=n;i++){
            cin>>v[i];
            if(v[i]==0){
                zero_index.push_back(i);
            }
            else{
                allzero=false;
            }
        }
        zero_index.push_back(n+1);
        // cout<<"v.size():"<<v.size()<<endl;
        // cout<<"zero_index.size():"<<zero_index.size()<<endl;

        if(allzero){
            cout<<0<<endl;
            // cout<<"this case"<<endl;
        }
        
        // else if(zero_index.size()==0 && v.size()!=0){
        //         cout<<1<<endl;
        //         cout<<"NOZERO"<<endl;
        //     }

        else{
            int count=0;
            for(int i=1;i<zero_index.size();i++){
                if(zero_index[i]-zero_index[i-1]>1){
                    count++;
                }
                
            }
            // cout<<"else case"<<endl;
            if(count==1){
                cout<<1<<endl;
            }
            else{
                cout<<2<<endl;
            }
        }
        
         
    }

    return 0;
}