#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        string s;
        cin>>s;
        string t="";
        long long one =0;
        long long zero=0;
        for(int i=0;i<s.size();i++){
            if(s[i]=='0'){
                zero++;
            }
            else{
                one++;
            }
        }
        for(int i=0;i<s.size();i++){
            if((one>0) && (s[i]=='0')){
                t+='1';
                one--;
            }
            else if((zero>0) && (s[i]=='1')){
                t+='0';
                zero--;
            }
            else{
                t+=s[i];
            }
        }
        // cout<<t<<endl;
        long long i=0;
        long long j=0;
        long long count=0;
        while(i<t.size()){
            if(t[i]==s[j]){
                count++;
                i++;
            }
            else{
                i++;
                j++;
            }
        }
        cout<<count<<endl;

        
        
        

         
    }

    return 0;
}