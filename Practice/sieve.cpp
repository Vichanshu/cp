#include <bits/stdc++.h>
using namespace std;
bool checkPrime(int n){
    for(int i=2;i*i<=n;i++){
        if(n%i==0){
            return false;
        }
    }
    return true;
}
vector <bool> sieve(int n){
    vector <bool> prime(n+1,true);
    prime[0]=false;
    prime[1]=false;
    for(int i=2;i*i<=n;i++){
        if(prime[i]==true){
            for(int j=i+i;j<n;j+=i){
                prime[j]=false;
            }
        }
    }
    return prime;
}
int main(){
    int n;
    cin>>n;
    vector <bool> v=sieve(n);
    for(int i=1;i<n;i++){
        if(v[i]){
            cout<<i<<endl;
        }
    }
    
}