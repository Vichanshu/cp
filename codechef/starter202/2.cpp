#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        vector <int> v;
        for(int i=0;i<n;i++){
            int temp;
            cin>>temp;
            v.push_back(temp);
        }
        int condition=false;
        for(int i=0;i<(v.size()-1);i++){
            if(v[i]>v[i+1]){
                cout<<i+1<<" "<<i+2<<endl;
                condition=true;
                break;
            }
            else{
                condition=false;
            }

        }
        if(!condition){
            cout<<-1<<endl;
        }
        

         
    }

    return 0;
}