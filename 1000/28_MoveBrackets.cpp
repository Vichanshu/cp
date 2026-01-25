#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin>>n;
        string s;
        cin>>s;
        int opening=0;
        int closing=0;
        for(int i=0;i<s.length();i++){
            if(s[i]=='('){
                opening++;
            }
            else if(s[i]==')'){
                closing++;
                if(opening!=0){
                    opening--;
                    closing--;
                }
            }
        }
        cout<<closing<<endl;

         
    }

    return 0;
}