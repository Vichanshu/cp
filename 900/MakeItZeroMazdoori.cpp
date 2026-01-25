#include <bits/stdc++.h>
using namespace std;
int xzero(int arr[],int s,int e){
    int ans=arr[s];
    for(int i=s+1;i<=e;i++){
        ans=ans^arr[i];
    }
    return ans;
}
int noofnonzero(int arr[],int s,int e){
    int count=0;
    for(int i=s;i<=e;i++){
        if(arr[i]!=0){
            count++;
        }
    }
    return count;
}
int firstnonzeroindex(int arr[],int s,int e){
    for(int i=s;i<=e;i++){
        if(arr[i]!=0){
            return i+1;
        }
        else{
            continue;
        }
    }
}

int lastnonzeroindex(int arr[],int s,int e){
    for(int i=e;i>=s;i--){
        if(arr[i]!=0){
            return i+1;
            break;
        }
        else{
            continue;
        }
    }
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        int arr[n];
        bool allzero=true;
        for(int i=0;i<n;i++){
            cin>>arr[i];
            if(arr[i]!=0){
                allzero=false;
            }
        }
        if(allzero){
            cout<<0<<endl;
        }
        else{
            if(noofnonzero(arr,0,n-1)%2==0){
            if(xzero(arr,0,n-1)==0){
                cout<<1<<endl;
                cout<<1<<" "<<n<<endl;
            }
            else{
                cout<<2<<endl;
                cout<<firstnonzeroindex(arr,0,n-1)<<" "<<lastnonzeroindex(arr,0,n-1)<<endl;
                cout<<firstnonzeroindex(arr,0,n-1)<<" "<<lastnonzeroindex(arr,0,n-1)<<endl;
            }
            }
            else{
                if(xzero(arr,0,n-1)==0){
                    cout<<1<<endl;
                    cout<<1<<" "<<n<<endl;
                }
                else{
                    cout<<4<<endl;
                    cout<<1<<" "<<n<<endl;
                    cout<<1<<" "<<2<<endl;
                    cout<<2<<" "<<3<<endl;
                    cout<<1<<" "<<n<<endl;
                }
            }
    }
}

    return 0;
}