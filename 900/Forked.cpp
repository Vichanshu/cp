#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int a,b,xk,yk,xq,yq;
        cin >>a>>b>>xk>>yk>>xq>>yq;
        map <pair<int,int>,int> mp;
        vector <pair<int,int>> v;
        set <pair<int,int>> st1;
        set<pair<int,int>> st2;
        st1.insert(make_pair(xk-a,yk-b));
        st1.insert(make_pair(xk-b,yk-a));
        st1.insert(make_pair(xk+b,yk-a));
        st1.insert(make_pair(xk+a,yk-b));
        st1.insert(make_pair(xk+a,yk+b));
        st1.insert(make_pair(xk+b,yk+a));
        st1.insert(make_pair(xk-b,yk+a));
        st1.insert(make_pair(xk-a,yk+b));
        st2.insert(make_pair(xq-a,yq-b));
        st2.insert(make_pair(xq-b,yq-a));
        st2.insert(make_pair(xq+b,yq-a));
        st2.insert(make_pair(xq+a,yq-b));
        st2.insert(make_pair(xq+a,yq+b));
        st2.insert(make_pair(xq+b,yq+a));
        st2.insert(make_pair(xq-b,yq+a));
        st2.insert(make_pair(xq-a,yq+b));
        for(auto it:st1){
            mp[it]++;
        }
        for(auto it:st2){
            mp[it]++;
        }
        int count=0;
        for(auto it:mp){
            if(it.second>1){
                count++;
            }
        }
        cout<<count<<endl;


         
    }

    return 0;
}