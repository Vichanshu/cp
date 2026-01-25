#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        int arr[n];
        int nt=0;
        for(int i=0;i<n;i++){
            cin>>arr[i];
            if(arr[i]==2){
                nt++;
            }
        }
        if(nt==0){
            cout<<1<<endl;
        }
        else if((nt%2)!=0){
            cout<<-1<<endl;
        }
        else{
            int j=0;
            int count=0;
            for(int i=0;i<n;i++){
                if(count!=nt/2){
                    if(arr[i]==2){
                        count++;
                        j++;
                    }
                    else{
                        j++;
                    }
                }
                else{
                    break;
                }
                
            }
            cout<<j<<endl;
        }
    }

    return 0;
}