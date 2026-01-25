#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        string a;
        string b;
        cin>>a;
        cin>>b;
        int max_count=INT_MIN;
        for(int i=0;i<a.length();i++){
            for(int j=0;j<b.length();j++){
                if(a[i]==b[j]){
                    int a_start=i;
                    int start=j;
                    int count=0;
                    while(start<b.length() && b[start]==a[a_start]){
                        count++;
                        start++;
                        a_start++;
                    }
                    max_count=max(max_count,count);
                }
            }
        }
        cout<<a.length()+b.length()-2*max_count<<endl;

         
    }

    return 0;
}