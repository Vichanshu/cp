#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        string s;
        cin >> s;
        vector <string> required={"00","25","50","75"};
        long long ans=INT_MAX;
        for(auto &it:required){
            char first=it[0];
            char last=it[1];
            long long count=0;
            long long i=s.size()-1;
            while(i>=0&&s[i]!=last){
                i--;
                count++;
            }
            i--;
            while(i>=0&&s[i]!=first){
                i--;
                count++;
            }
            // cout<<"it:"<<" "<<it<<endl;
            // cout<<"count:"<<count<<endl;
            ans=min(count,ans);
        }
        cout<<ans<<endl;
         
    }

    return 0;
}