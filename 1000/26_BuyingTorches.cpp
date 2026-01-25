#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long x,y,k;
        cin >> x>>y>>k;
        long long required_coal=k;
        long long number_of_sticks_to_trade=y*k;
        long long required_stick=k;
        required_stick+=number_of_sticks_to_trade;
        long long trade=0;
        long long present_stick=1;
        long long addition=(x-1);
        if((required_stick-present_stick)%(x-1)==0){
            trade+=((required_stick-present_stick)/addition);
        }
        else{
            trade+=((required_stick-present_stick)/addition)+1;
        }
        trade+=required_coal;
        cout<<trade<<endl;
        

         
    }

    return 0;
}