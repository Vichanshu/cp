#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        vector <pair<int,int>> mini;
        vector<pair<int,int>> second_mini;
        long long num_of_array=1;
        while(num_of_array<=n){
            int m;
            cin>>m;
            vector <long long> a(m);
            for(int i=0;i<m;i++){
                cin>>a[i];
            }
            sort(a.begin(),a.end());
            mini.push_back(make_pair(a[0],num_of_array));
            second_mini.push_back(make_pair(a[1],num_of_array));
            num_of_array++;
        }
        // for(int i=0;i<n;i++){
        //     cout<<"MINI : ARRAY "<<mini[i].first<<" "<<mini[i].second<<endl;
        // }
        // for(int i=0;i<n;i++){
        //     cout<<"Second MINI : ARRAY "<<second_mini[i].first<<" "<<second_mini[i].second<<endl;
        // }


        pair<long long,long long> smallest_second_minimum=make_pair(second_mini[0].first,1);
        for(int i=0;i<n;i++){
            if(second_mini[i].first<smallest_second_minimum.first){
                smallest_second_minimum=make_pair(second_mini[i].first,second_mini[i].second);
            }
        }
        long long minimum=mini[0].first;
        for(int i=0;i<n;i++){
            if(mini[i].first<minimum){
                minimum=mini[i].first;
            }
        }
        long long cost=minimum;
        for(int i=0;i<n;i++){
            if(second_mini[i].second!=smallest_second_minimum.second){
                cost+=second_mini[i].first;
            }
            
        }
        cout<<cost<<endl;
        
         
    }

    return 0;
}