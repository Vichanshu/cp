#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int x,y;
        cin>>x>>y;
        vector <int> die;
        for(int i=0;i<=5;i++){
            die.push_back(y+i);
        }
        vector <int> sum;
        for(int i=0;i<=5;i++){
            for(int j=i;j<=5;j++){
                sum.push_back(die[i]+die[j]);
            }
        }
        int c=false;
        for(int i=0;i<sum.size();i++){
            if(sum[i]==(50-x)){
                c=true;
                break;
            }
        }
        if(c){
            cout<<"Yes"<<endl;
        }
        else{
            cout<<"No"<<endl;
        }
        

         
    }

    return 0;
}