#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int a,b,c,d;
        cin >> a>>b>>c>>d;
        int count=0;
        if(d<b){
            cout<<-1<<endl;
        }
        else{
            while(d!=b){
                c--;
                d--;
                count++;
            }
            if(c>a){
                cout<<-1<<endl;
            }
            else{
                while(c!=a){
                    c++;
                    count++;
                }
                cout<<count<<endl;
            }

        }
        

         
    }

    return 0;
}