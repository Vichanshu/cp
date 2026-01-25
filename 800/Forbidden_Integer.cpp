#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n,k,x;
        cin >>n>>k>>x;
        if(x==1){
            int half=n/2;
            if(k==2){
                if(n%2==0){
                    cout<<"YES"<<endl;
                    cout<<half<<endl;
                    while(half--){
                        cout<<2<<" ";
                    }
                    cout<<endl;
                }
                else{
                    cout<<"NO"<<endl;
                }

            }
            else if(k==1){
                cout<<"NO"<<endl;
            }
            else{
                if(n==1){
                    cout<<"NO"<<endl;
                }
                else{
                cout<<"YES"<<endl;
                int halff=half-1;
                cout<<half<<endl;
                if(n%2!=0){
                while(halff--){
                    cout<<2<<" ";
                }
                cout<<3<<endl;}
                else{
                    while(half--){
                        cout<<2<<" ";
                    }
                    cout<<endl;
                }
            }
            }
        }
        else{
            cout<<"YES"<<endl;
            cout<<n<<endl;
            while(n--){
                cout<<1<<" ";
            }
            cout<<endl;
        }

         
    }

    return 0;
}