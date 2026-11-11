#include <bits/stdc++.h>
using namespace std;

int msb_place(int n){
    int i=0;
    while(n>0){
        i++;
        n=n>>1;
    }
    return i;
}


int main(){
    int n;
    cin>>n;
    int msb_pos=msb_place(n);
    
    n=n^(1<<(msb_pos-1));
    // cerr<<n<<endl;
    n=(n<<1)+1;
    cout<<n<<endl;
}
