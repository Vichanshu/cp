#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        vector <int> v;
        for(int i=1;i<n;i+=2){
            v.push_back(i);
        }
        for(int i=2;i<n;i++){
            v.push_back(i);
        }
        for(auto i=v.begin();i!=v.end();i++){
            cout<<*i;
        }
         
    }

    return 0;
}