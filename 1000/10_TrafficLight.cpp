#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        char c;
        cin >> n;
        cin>>c;
        string s;
        cin>>s;
        s+=s;
        vector <int> next_g(2*n,-1);
        vector<int> current;
        for(int i=0;i<s.size();i++){
            if(s[i]==c){
                current.push_back(i);
            }
        }
        int last_g=-1;
        for(int i=s.size()-1;i>=0;i--){
            if(s[i]=='g')last_g=i;
            next_g[i]=last_g;
        }
        int max_answer=INT_MIN;
        
        for(int i=0;i<current.size();i++){
            max_answer=max(max_answer,next_g[current[i]]-current[i]);
        }
        cout<<max_answer<<endl;
        // cout<<s<<endl;
        // for(int i=0;i<2*n;i++){
        //     cout<<next_g[i]<<" ";
        // }
        // cout<<endl;
        // for(int i=0;i<current.size();i++){
        //     cout<<current[i]<<" ";
        // }
        // cout<<endl;
         
    }

    return 0;
}