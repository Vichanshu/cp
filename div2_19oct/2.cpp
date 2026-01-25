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


        int pre_max=v[0];
        for(int i=1;i<n;i++){
            pre_max=max(pre_max,v[i]);
            if((i%2)!=0){
                if((v[i-1]>=v[i])|| (((i+1)<n)&&(v[i+1]>=v[i]))){
                    v[i]=pre_max;
                }
            }
        }

        int counter=0;
        for(int i=0;i<n;i++){
            if((i%2)!=0){
                if((i>=1)&&(v[i-1]>=v[i])){
                    counter++;
                    v[i-1]=v[i-1]-1;
                }
                if(((i+1)<n)&&(v[i+1]>=v[i])){
                    counter=counter+(v[i+1]-v[i])+1;
                    v[i+1]=v[i]-1;
                }
            }
        }
        
        cout<<counter<<endl;
    }

    return 0;
}