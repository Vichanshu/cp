#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long a,b,x,y;
        cin>>a>>b>>x>>y;
        if((b-a)>0){
            long long cost=1LL*(b-a)*x;
            if((b-a)%2==0){
                long long temp_cost=1LL*(x+y)*((b-a)/2);
                cost=min(cost,temp_cost);
            }
            else{
                if((a%2)==0){
                    long long temp_cost=1LL*x*(((b-a)/2)+1) + 1LL*y*((b-a)/2);
                    cost = min(temp_cost,cost);  
                }
                else{
                    long long temp_cost=1LL*y*(((b-a)/2)+1) + 1LL*x*((b-a)/2);
                    cost = min(temp_cost,cost);
                }
            }
            cout<<cost<<endl;
        }
        else{
            if(a==b){
                cout<<0<<endl;
            }
            else if((a^1)==b){
                cout<<1<<endl;
            }
            else{
                cout<<-1<<endl;
            }
        }

         
    }

    return 0;
}