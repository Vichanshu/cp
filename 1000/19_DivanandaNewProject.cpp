#include <bits/stdc++.h>
using namespace std;
bool sorting_in_the_order_of_distance(pair<pair<int,int>,int> p1, pair<pair<int,int>,int> p2){
    if(p1.first.first>p2.first.first){
        return true;
    }
    return false;
}
bool sorting_in_the_order_of_the_index(pair<pair<int,int>,int>p1,pair<pair<int,int>,int>p2){
    if(p1.first.second<p2.first.second){
        return true;
    }
    return false;
}
int main() {
    int t;
    cin >> t;

    while (t--) {
       int n;
       cin>>n;
       vector <pair<pair<int,int>,int>> v;
       for(int i=0;i<n;i++){
            int temp;
            cin>>temp;
            v.push_back(make_pair(make_pair(temp,i),0));
       }
       sort(v.begin(),v.end(),sorting_in_the_order_of_distance);
       int toggle=1;
       int position=1;
       for(int i=0;i<n;i++){
        if(toggle){
            v[i].second=position;
            toggle=0;
        }
        else{
            v[i].second=-position;
            toggle=1;
            position++;
        }
       }
       sort(v.begin(),v.end(),sorting_in_the_order_of_the_index);
       long long total_distance=0;
       for(int i=0;i<n;i++){
        total_distance=total_distance+(2LL*(1LL*v[i].first.first*abs(v[i].second)));
       }
       cout<<total_distance<<endl;
       cout<<0<<" ";
       for(int i=0;i<n;i++){
        cout<<v[i].second<<" ";
       }
       cout<<endl;
       
        
        
    }

    return 0;
}