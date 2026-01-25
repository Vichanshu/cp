#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int a,b;
        cin>>a>>b;
        int minimum_steps=0;
        int dividend=a;
        int new_b=b;
        if(b==1){
            new_b++;
            minimum_steps++;
        }
        while(dividend>0){
            dividend=dividend/new_b;
            minimum_steps++;
        }
        for(int i=b+1;i<=(a+1);i++){
            int min_div=a;
            int temp_count=0;
            if(b==1){
                temp_count=i-b;
            }
            else{
                temp_count=i-new_b;
            } 
            // if(i==5){
            //     cout<<temp_count<<endl;
            // }
            while(min_div>0){
                min_div=min_div/i;
                temp_count++;
            }
            if(temp_count>minimum_steps){
                break;
            }
            else{
                // if(i==5){
                //     cout<<temp_count<<endl;
                // }
                minimum_steps=temp_count;
            }
        }
        
        cout<<minimum_steps<<endl;

            
        

         
    }

    return 0;
}