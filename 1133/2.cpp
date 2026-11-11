#include <bits/stdc++.h>
using namespace std;
#define int long long 



signed main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int total_one;
        cout<<'?'<<" "<<1<<" "<<n<<endl;
        cout.flush();
        cin>>total_one;
        if(total_one==n || total_one==0){
            cout<<"! "<<"NO"<<endl;
        }
        else{
            int first_cons;
            cout<<'?'<<" "<<1<<" "<<total_one<<endl;
            cout.flush();
            cin>>first_cons;
            if(first_cons==total_one){
                cout<<"! "<<"NO"<<endl;
            }
            else{
                cout<<"! "<<"YES"<<endl;
            }
        }

    }


    return 0;
}