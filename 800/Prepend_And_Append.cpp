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
        int count=s.size();
        int end=s.size()-1;
        int beg=0;
        while(end>=beg){
            if(((s[beg]=='1')&&(s[end]=='0'))||((s[beg]=='0')&&(s[end]=='1'))){
                count-=2;
                beg+=1;
                end-=1;
            }
            else{
                break;
            }
        }
        cout<<count<<endl;

         
    }

    return 0;
}