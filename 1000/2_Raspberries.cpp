#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n,k;
        cin >> n>>k;
        vector<int> v(n);
        bool divisible=false;
        int min_rem=INT_MAX;
        int number_of_elements_divisible_by_2=0;
        for(int i=0;i<n;i++){
            cin>>v[i];
            if(v[i]%2==0){
                number_of_elements_divisible_by_2++;
            }
            int rem=v[i]%k;
           
            if(v[i]%k==0){
                divisible=true;
            }
            else{
                min_rem=min(min_rem,k-rem);
            }
        }
        if(k==3 || k==5){
            if(divisible){
            cout<<0<<endl;
            }
            else{
                cout<<min_rem<<endl;
            }
        }
        else{
            if(k==4){
                if(divisible){
                    cout<<0<<endl;
                }
                else if(number_of_elements_divisible_by_2>=2){
                    cout<<0<<endl;
                }
                else if(number_of_elements_divisible_by_2==1){
                    cout<<1<<endl;
                }
                
                else{
                    cout<<min(min_rem,2)<<endl;
                }
                
            }
            else if(k==2){
                if(number_of_elements_divisible_by_2>=1){
                    cout<<0<<endl;
                }
                else{
                    cout<<1<<endl;
                }
            }
        }
        

         
    }

    return 0;
}