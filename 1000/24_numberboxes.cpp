#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n,m;
        cin>>n>>m;
        vector <int> v;
        int number_of_negative=0;
        bool zero=false;
        long long sum=0;
        int mini=INT_MAX;
        for(int i=0;i<(n*m);i++){
            int t;
            cin>>t;
            

            if(t==0){
                zero=true;
                v.push_back(t);
            }
            else if(t<0){
                number_of_negative++;
                sum+=(-t);
                mini=min(-t,mini);
                v.push_back(-t);
            }
            else{
                sum+=t;
                mini=min(mini,t);
                v.push_back(t);
            }
            
        }
        if((number_of_negative%2==0) || (zero)){
                cout<<sum<<endl;
        }
        else{
            // cout<<"this condition fulfilled";
            // cout<<sum<<endl;
            sort(v.begin(),v.end());
            // cout<<"mini"<<mini<<endl;
            sum-=(2*(mini));
            cout<<sum<<endl;

        }
        

        


         
    }

    return 0;
}