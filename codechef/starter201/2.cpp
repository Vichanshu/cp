#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        string s;
        cin>>s;
        bool cons=0;
        
        int i=0;
        vector <int> v;
        while(i<s.size()){
            if(s[i]=='1'){
                int num_cons_one=0;
                while(s[i]!='0' && i<s.size()){
                    i++;
                    // cout<<"i"<<i<<endl;
                    num_cons_one++;
                    
                }
                v.push_back(num_cons_one);
                
            }
            else{
                i++;
            }
        }
        bool condition=true;
        for(int i=0;i<v.size();i++){
            // cout<<"vector"<<v[i]<<endl;
            if(v[i]!=0 && v[i]<3){
                condition=false;
            }
        }
        if(condition){
            cout<<"Yes"<<endl;
        }
        else{
            cout<<"No"<<endl;
        }

         
    }

    return 0;
}