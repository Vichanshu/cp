#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n,q;
        cin >> n>>q;
        vector <int> v;
        for(int i=0;i<n;i++){
            int temp;
            cin>>temp;
            v.push_back(temp);
        }
        deque <int> dq;
        for(int i=0;i<v.size();i++){
            if(dq.size()==0){
                dq.push_back(v[i]);
            }
            else if(dq.size()==1){
                dq.push_back(v[i]);
            }
            else{
                if((i%2)==0){
                    if(dq.front()<dq.back()){
                        dq.push_front(v[i]);
                    }
                    else{
                        dq.push_back(v[i]);
                    }
                }
                else{
                    if(dq.front()<dq.back()){
                        dq.push_back(v[i]);
                    }
                    else{
                        dq.push_front(v[i]);
                    }
                }
            }
        }
        // for(auto &it:dq){
        //     cout<<it<<endl;
        // }
        cout << min(dq.front(), dq.back()) << endl;


         
    }

    return 0;
}