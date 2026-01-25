#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        vector <long long > v(n);
        int and_op=1;
        for(int i=0;i<n;i++){
            cin>>v[i];
            and_op=and_op&v[i];
        }
        int allasc=true;
        while(and_op && allasc ){
            
            for(int i=1;i<n;i++){
                if(v[i]<v[i-1]){
                    v[i]=v[i]/2;
                    and_op&v[i];
                }
            }
            for(int i=0;i<n-1;i++){
                if(v[i]>v[i+1]){
                    allasc=false;
                }
            }
            if(allasc){
                
                cout<<endl;
                break;
            }
        }
        for(int i=0;i<n;i++){
            cout<<v[i]<<" ";
        }
        cout<<endl;
         
    }

    return 0;
}