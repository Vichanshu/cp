#include <bits/stdc++.h>
using namespace std;
int power(long long a,long long b){
        int ans=1;
        while(b>0){
            if(b&1){
                ans=(ans*1LL*a);
                a=(a*1LL*a);
                b=b/2;
            }
            else{
                a=(a*1LL*a);
                b=b/2;
            }
        }
        ans=ans;
        return ans;       
}

int main(){
    cout<<power(2,10)<<endl;
    return 0;
}