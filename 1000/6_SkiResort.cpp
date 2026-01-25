#include <bits/stdc++.h>
using namespace std;
long long factorial(long long n){
    if(n==0)return 1;
    long long answer=1;
    while(n>=1){
        answer=answer*n;
        n--;
    }
    return answer;
}
long long selection(long long n,long long r){
    long long answer=factorial(n)/((factorial(r))*(factorial(n-r)));
    return answer;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long n,k,q;
        cin>>n>>k>>q;
        vector <long long> v(n);
        vector <vector <long long>> days;
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        vector <long long> tem;
        for(int i=0;i<=n;i++){
            if(v[i]<=q && i<n){
                tem.push_back(v[i]);
            }
            else{
                if(tem.size()>=k){
                    days.push_back(tem);
                }
                tem={};
            }
            
        }
        if(days.size()==0){
            cout<<0<<endl;
        }
        else{
            long long answer=0;
            for(auto it:days){
                long long c=it.size();
                answer+=((c*(c+1))/2 -(((k-1)*c)-((k-1)*(k-2))/2));
            }
            cout<<answer<<endl;
        }
        

         
    }

    return 0;
}