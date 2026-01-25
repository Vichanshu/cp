#include <bits/stdc++.h>
using namespace std;


int main() {
    int t;
    cin>>t;
    while(t--)
    {
        long long n;
        cin>>n;
        if(n==1){
            cout<<0<<endl;
        }
        else{
            long long two_power=0;
            while(n%2==0){
                n=n/2;
                two_power++;
            }
            long long three_power=0;
            while(n%3==0){
                n=n/3;
                three_power++;
            }
            
            if(n>1||three_power<two_power){
                cout<<"-1"<<endl;
            }
            else{
                cout<<three_power+(three_power-two_power)<<endl;
            }
        }
        
        
    }
    return 0;

}