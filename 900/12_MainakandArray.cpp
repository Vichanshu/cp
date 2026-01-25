#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        vector <int> v(n);
        int max_element=INT_MIN;
        int min_element=INT_MAX;
        vector <int> max_index;
        for(int i=0;i<n;i++){
            cin>>v[i];
            if(v[i]>=max_element){
                max_element=v[i];
                max_index.push_back(i);
            }
            if(v[i]<min_element){
                min_element=v[i];
                
            }
        }
        
        int max_cons_diff=v[0]-v[1];
        for(int i=2;i<n;i++){
            max_cons_diff=max(v[i-1]-v[i],max_cons_diff);
        }
        // cout<<"min_element:"<<min_element<<endl;
        // cout<<"max_element:"<<max_element<<endl;
        // cout<<"max_cons_diff:"<<max_cons_diff<<endl;
        // cout<<max_element_index<<" "<<min_element_index<<endl;
        // bool flag=false;
        // for (auto it : max_index) {
        //     if (it + 1 < n && v[it + 1] == min_element) {
        //         flag = true;
        //     }
        // }


        if((v[n-1]==max_element)||(v[0]==min_element)){
            cout<<max_element-min_element<<endl;
        }
        else{
            cout<<max({v[n-1]-min_element,max_element-v[0],max_cons_diff})<<endl;
        }     
    }

    return 0;
}