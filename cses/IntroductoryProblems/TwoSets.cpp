#include <bits/stdc++.h>
using namespace std;
#define int long long
#define v(n) vector<int> v(n)
#define f(i,a,n) for(int i=a;i<n;i++)


vector<int> global_ans;

bool fun(int digit,int last_digit,int sum, vector<int> &ans,int target){
    if(digit==last_digit){
        if(sum==target){
            global_ans=ans;
            return true;
        }
        return false;
    }

    bool take=false;
    if(sum+digit<=target){
        ans.push_back(digit);
        take=fun(digit+1,last_digit,sum+=digit,ans,target);
        ans.pop_back();
    }
    if(take) return take;
    bool not_take=fun(digit+1,last_digit,sum,ans,target);

    return take||not_take;
}

signed main(){
    int n;
    cin>>n;
    if((n%2)!=0){
        cout<<"NO"<<endl;
    }
    else{
        vector<int> ans;
        
    }
    return 0;
}
