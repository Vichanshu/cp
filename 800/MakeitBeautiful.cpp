#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector <int> v(n);
        bool all_same=true;
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        int first=v[0];
        for(int i=0;i<n;i++){
            if(v[i]!=first){
                all_same=false;
                break;
            }
        }
        if(all_same){
            cout<<"NO"<<endl;
        }
        else{
            int i=0;
            int sum_till_i=v[0];
            sort(v.begin(),v.end(),greater<int>());
            if(v[1]==v[0]){
                int point=2;
                while(v[point]!=first){
                    point++;
                }
                int temp=v[1];
                v[1]=v[point];
                v[point]=temp;
            }
            cout<<"YES"<<endl;
            for(auto &a:v){
                cout<<a<<" ";
            }
            cout<<endl;
        }
    }

    return 0;
}