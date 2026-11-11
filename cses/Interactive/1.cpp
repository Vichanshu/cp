#include <bits/stdc++.h> 
using namespace std;

int main(){
    int l=1;
    int h=1e9;

    while(l<=h){
        int mid=l+(h-l)/2;
        cout<<"? "<<mid<<endl;
        cout.flush();
        string ans;
        cin>>ans;
        if(ans=="YES"){
            l=mid+1;
        }
        else{
            h=mid-1;
        }
    }
    cout<<"! "<<l<<endl;
    cout.flush();
}