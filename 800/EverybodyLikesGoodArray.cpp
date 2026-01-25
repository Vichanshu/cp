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
        int odd=1;
        int even=1;
        for(int i=0;i<n-1;i++){
            if(v[i+1]%2==0 && v[i]%2==0){
                even++;
            }
            else if(v[i+1]%2!=0 && v[i]%2!=0){
                odd++;
            }
            else{
                continue;
            }
            
        }
        cout<<even+odd-2<<endl;
        
        
         
    }

    return 0;
}