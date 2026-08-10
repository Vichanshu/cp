#include <bits/stdc++.h>
using namespace std;

#define int long long 
#define f(i,a,b) for(int i=a;i<b;i++)


signed main(){
    int t;
    cin>>t;
    while(t--){
        int n, k;
        cin>>n>>k;

        string s;
        cin>>s;

        int red=0,blue=0;

        f(i,0,2*n){
            if(s[i]=='1'){
                bool r=((i%2==0)?true:false);
                if(s[(i+1)%(2*n)]=='0'){
                    if(r){
                        red++;
                    }
                    else{
                        blue++;
                    }
                }
                else{
                    if(r){
                        blue++;
                    }
                    else{
                        red++;
                    }
                }
                
            }
        }
        
        cout<<red<<" "<<blue<<endl;

    }
}