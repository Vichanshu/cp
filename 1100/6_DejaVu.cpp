#include <bits/stdc++.h>
using namespace std;
long long power(int i,int j){
    long long result=1;
    if(j==0){
        return 1;
    }
    for(int k=0;k<j;k++){
        result=result*i;
    }
    return result;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n,q;
        cin >> n>>q;
        vector <int> a(n);
        vector <int> x(q);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(int i=0;i<q;i++){
            cin>>x[i];
        }

        int prev=31;
        for(int i=0;i<q;i++){
            if(x[i]<prev){
                long long l = 1LL << x[i];
                long long m = 1LL << (x[i]-1);
                
                for(int j=0;j<n;j++){
                    if((a[j]%l)==0){
                        a[j]+=m;
                    }
                }
                prev=x[i];
            }    
        }
        for(int i=0;i<n;i++){
            cout<<a[i]<<" ";
        }
        cout<<endl;
        

         
    }

    return 0;
}