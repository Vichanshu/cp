#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long n;
        cin >> n;
        if(n==1){
            cout<<1<<endl;
        }
        else{
            vector <long long> v;
            for(long long i=1;i<=50;i++){
                if(n%i==0){
                    v.push_back(i);
                }
            }
            for(auto &a:v){
                cout<<a<<" ";
            }
            cout<<endl;
            
            long long count=1;
            long long pointer=0;
            long long mini_count=1;
            
            // while(pointer<(v.size()-1)){
            //     if(v[pointer+1]-v[pointer]==1){
            //         mini_count++;
            //         pointer++;
            //     }
            //     else{
            //         count=max(count,mini_count);
            //         mini_count=0;
            //         pointer++;
            //     }
            // }
            // cout<<count<<endl;
        }
            
        }

    return 0;
}