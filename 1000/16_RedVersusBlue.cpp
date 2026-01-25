#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        int r,b;
        cin>>r>>b;
        int number_of_batches=b+1;
        int prev_multiple=r-(r%(b+1));
        int batch_size=prev_multiple/number_of_batches;
        int rem=r%(b+1);
        int const_temp=rem;
        vector <pair<int,char>> final_size;
        while(rem--){
            final_size.push_back(make_pair(batch_size+1,'R'));
            if(b>0){
                final_size.push_back(make_pair(1,'B'));
                b--;
            }
        }
        int rest=number_of_batches-const_temp;
        while(rest--){
            final_size.push_back(make_pair(batch_size,'R'));
            if(b>0){
                final_size.push_back(make_pair(1,'B'));
                b--;
            }
        }
        for(auto it:final_size){
            while(it.first--){
                cout<<it.second;
            }
        }
        cout<<endl;

         
    }

    return 0;
}