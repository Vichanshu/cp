#include <bits/stdc++.h>
using namespace std;
#define int long long


bool isBalanced(vector<int> &a){
    int n=a.size();
    if(n==0) return false;
    if(n<3) return true;
    int balanced_elements=0;

    for(int i=0;i<n;i++){
        int c=0;
        vector<int> isPresent(3,false);
        if(i+1<n && (a[i+1]-a[i])<=3 && (a[i+1]-a[i])>0){
            isPresent[a[i+1]-a[i]-1]=true;
        }
        if(i+2<n && (a[i+2]-a[i])<=3 && (a[i+2]-a[i])>0){
            isPresent[a[i+2]-a[i]-1]=true;
        }
        if(i+3<n && (a[i+3]-a[i])<=3 && (a[i+3]-a[i])>0){
            isPresent[a[i+3]-a[i]-1]=true;
        }

        for(int j=0;j<3;j++){
            if(isPresent[j]){
                c++;
            }
        }

        if(c==2){
            balanced_elements++;
        }
    }

    if((n-balanced_elements)<=2) return true;
    return false;
}


int recurse(vector<int> &dig,vector<int> &a,int n, int idx){
    if(idx==n){
        if(isBalanced(a)){
            return 1;
        }
        return 0;
    }

    int not_take=recurse(dig,a,n,idx+1);
    a.push_back(dig[idx]);
    int take=recurse(dig,a,n,idx+1);
    a.pop_back();

    return take+not_take;
}



signed main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> dig(n);
        for(int i=0;i<n;i++){
            cin>>dig[i];
        }

        vector<int> a;
        cout<<recurse(dig,a,n,0)<<endl;
    }
    return 0;
}