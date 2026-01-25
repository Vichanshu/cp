#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        int four=n%3;
        int five=n-(four);
        cout<<(four/2)*4+(five/3)*5<<endl;

         
    }

    return 0;
}