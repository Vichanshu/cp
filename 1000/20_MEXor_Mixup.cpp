#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int a,b;
        cin >> a>>b;
        vector<int> v;
        int element=0;
        for(int i=0;i<a;i++){
            v[i]=element++;
        }
        bool present_in_array=false;
        int xore=0;
        for(int i=0;i<v.size();i++){
            if(v[i]==b){
                present_in_array=true;
            }
            xore=v[i]^xore;
        }
        if(present_in_array){
        }
        if(xore==b){
            cout<<a<<endl;
        }
        else if(xore==a){
            cout<<a+3<<endl;
        }
        else{
            cout<<a+2<<endl;
        }

         
    }

    return 0;
}