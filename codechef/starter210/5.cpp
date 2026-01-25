#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin>>n;
        string s;
        cin >> s;

        vector<int> counts;
        int cnt = 1;
        for (int i = 1; i < s.size(); i++) {
            if (s[i] == s[i - 1]) cnt++;
            else {
                counts.push_back(cnt);
                cnt = 1;
            }
        }
        counts.push_back(cnt); 
        int ans = 0;
        if(counts[0]==1){
            ans+=1;
            for(int i=1;i<(counts.size()-1);i++){
                if(counts[i]!=counts[i+1]){
                    ans++;
                }
            }
        }
        else{
            for(int i=0;i<(counts.size()-1);i++){
                if(counts[i]!=counts[i-1]){
                    ans++;
                }
            }
        }
        cout<<ans<<endl;
        
    }
    return 0;
}
