#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n ;
        cin>>n;
        vector<int> v(n);
        int aur=0;
        for(int i=0;i<n;i++){
            int temp;
            cin>>temp;
            v.push_back(temp);
            aur=temp|aur;
        }
        cout<<aur<<endl;
    }
    
    
}