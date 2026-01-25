#include <bits/stdc++.h>
#include <numeric>
using namespace std;
long long lcm(long long a, long long b) {
    return (a / __gcd(a, b)) * b;
}


int main() {
    int t;
    cin >> t;
    int k=40000;
    vector <bool> sieve(k,true);
    sieve[0]=false;
    sieve[1]=true;
    for(int i=2;i<k;i++){
        if(sieve[i]==true){
            for(int j=i+i;j<k;j=j+i){
                sieve[j]=false;
            }
        }
    }
    vector <int> prime;
    for(int i=0;i<k;i++){
        if(sieve[i]){
            prime.push_back(i);
        }
    }
    // for(int i=0;i<prime.size();i++){
    //     cout<<prime[i]<<endl;
    // }
    while (t--) {
        long long d;
        cin>>d;
        vector <int> v(3);
        v[0]=1;
        int count=1;
        for(int i=1;i<prime.size();i++){
            if(count<=2 && (prime[i]-v[count-1])>=d){
                v[count]=prime[i];
                count++;
            }
        }
        // cout<<v.size()<<endl;
        // for(int i=0;i<v.size();i++){
        //     cout<<v[i]<<endl;
        // }
        int ans=lcm(lcm(v[0],v[1]),v[2]);
        cout<<ans<<endl;

    }

    return 0;
}