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
        int maxi=INT_MIN;
        int sum=0;
        for(int i=0;i<n;i++){
            if(sum==0){
                sum+=v[i];
                maxi=max(sum,maxi);
            }
            else{
                if((v[i]&1)!=(v[i-1]&1)){
                    sum+=v[i];
                    maxi=max(sum,maxi);
                }
                else{
                    sum=v[i];
                    maxi=max(sum,maxi);
                }
            }


            if(sum<0){
                sum=0;
            }
        }
        cout<<maxi<<endl;
         
    }

    return 0;
}