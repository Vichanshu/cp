#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n,k;
        cin >> n>>k;
        string s;
        cin>>s;
        int first_i_pos=-1;
        int counter=1;
        vector <int> position;
        bool all_zero=true;
        for(int i=0;i<n;i++){
            if(s[i]=='1'){
                position.push_back(i+1);
                all_zero=false;
            }
        }
        for(int i=1;i<position.size();i++){
            if((position[i]-position[i-1])>=k){
                counter++;
            }
        }
        
        if(all_zero){
            cout<<0<<endl;
        }
        else{
            cout<<counter<<endl;
        }
         
    }

    return 0;
}