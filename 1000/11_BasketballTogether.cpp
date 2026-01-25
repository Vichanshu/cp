#include <bits/stdc++.h>
using namespace std;

int main() {
    
        int n;
        cin >> n;
        int d;
        cin>>d;
        vector<int> v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        sort(v.begin(),v.end(),greater<int>());
        int front=0;
        int back=n;
        int count=0;
        while(front<back){
            // cout<<"initial positions"<<front<<" "<<back<<endl;
            if(d%v[front]==0){
                int req=d/v[front];
                back=back-(req);
                front+=1;
            }
            else{
                if(v[front]>d){
                    front+=1;
                }
                else{
                    int req=ceil(((double)d/v[front]));
                    // cout<<"else-else condition"<<req<<endl;
                    front+=1;
                    back=back-(req-1);
                }
            }
            if(front<=back){
                // cout<<"final positions"<<front<<" "<<back<<endl;
                count++;
            }
        }
        
        cout<<count<<endl;
    
    

    return 0;
}