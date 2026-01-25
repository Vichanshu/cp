#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        int count=0;
        for(int i=1;i<=n;i++){
            int coun_digit=0;
            int temp=i;
            while(temp>0){
                if(temp%10!=0){
                    coun_digit++;
                }
                temp=temp/10;
                
            }
            if(coun_digit==1){
                count++;
            }
        }
        cout<<count<<endl;
         
    }

    return 0;
}