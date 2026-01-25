#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        int arr[n];
        int n_one=0;
        int p_one=0;
        int sum=0;
        int count=0;
        for (int i=0;i<n;i++){
            cin>>arr[i];
            if(arr[i]==-1){
                n_one++;
            }
            else{
                p_one++;
            }
            sum+=arr[i];
        }
        if(sum>=0 && (n_one)%2==0){
            cout<<0<<endl;
        }
        else{
            if((n_one%2)!=0){
                count+=1;
                sum+=2;
            }
            while(!(sum>=0)){
                sum+=4;
                count+=2;
            }
            cout<<count<<endl;


        }       
    }

    return 0;
}