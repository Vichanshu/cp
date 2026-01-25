#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        vector <int> s(n);
        for(int i=0;i<n;i++){
            cin>>s[i];
        }
        bool all_equal=true;
        bool greater_than_one=true;
        int init=s[0];
        int count=0;
        vector <int> position;
        position.push_back(0);
        for(int i=0;i<n;i++){
            if(s[i]==init){
                count++;
                
            }
            else{
                position.push_back(i);
                all_equal=false;
                init=s[i];
                if(count<2){
                    greater_than_one=false;
                    break;
                }
                count=1;
                
            }
        }
        
        if(count<2){
            greater_than_one=false;
        }
        position.push_back(n);
        if(!greater_than_one){
            cout<<-1<<endl;
           
        }
        else{
            for(int i=1;i<position.size();i++){
                cout<<position[i]<<" ";
                int k=position[i-1]+1;
                while(k<position[i]){
                    cout<<k<<" ";
                    k++;
                }
            }
            cout<<endl;
            
        }
         
    }

    return 0;
}