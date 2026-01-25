#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector <int> a(n);
        vector <int> b(n);

        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(int i=0;i<n;i++){
            cin>>b[i];
        }

        vector <int> universal;

        sort(a.begin(),a.end());

        bool condition=false;

        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                if((a[j]%a[i])==0);
            }
        }
    }

    return 0;
}