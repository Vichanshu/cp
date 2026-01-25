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
        vector <int> a(26,0);
        long long frontanswer=0;
        long long  backanswer=0;
        vector <int> b(26,0);
        vector <int > front(n);
        vector <int > back(n);
        for(int i=0;i<n;i++){
            if(a[s[i]-'a']==0){
                a[s[i]-'a']++;
                frontanswer++;
                front[i]=frontanswer;
            }
            else{
                a[s[i]-'a']++;
                front[i]=frontanswer;
            }
        }
        // cout<<"front score array "<<endl;
        // for(int i=0;i<n;i++){
        //     cout<<front[i]<<" ";
        // }
        // cout<<endl;
        // cout<<"back array"<<endl;
        for(int i=n-1;i>=0;i--){
            if(b[s[i]-'a']==0){
                b[s[i]-'a']++;
                backanswer++;
                back[i]=backanswer;
            }
            else{
                b[s[i]-'a']++;
                back[i]=backanswer;
            }
        }
        // for(int i=0;i<n;i++){
        //     cout<<back[n-i-1]<<" ";
        // }
        // cout<<endl;
        

        int answer=0;
        for(int i=0;i<n-1;i++){
            answer=max(answer,front[i]+back[i+1]);
        }
        cout<<answer<<endl;
        

         
    }

    return 0;
}