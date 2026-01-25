#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define input(v) for (auto &x : v) cin >> x
#define print(v) for (auto x : v) cout << x << endl;
#define input_pairVector(v, n) for (int i = 0; i < (n); ++i) cin >> (v)[i].first >> (v)[i].second;
#define vec(a,n) vector<ll> a(n)

bool check_function(long long sum,long long n,long long mid,long long required){
    long long lhs= n*2*mid*2*mid + 4*mid*sum;
    if(lhs==required){
        return 0;
    }
    else if(lhs<required){
        return -1;
    }
    else{
        return 1;
    }
}

int binary_search(long long low,long long high,bool check_function(long long sum,long long n,long long mid, long long required)){
    while(low<=high){
        long long mid=low+(high-low)/2;
        if(check_function(sum,n,mid,required)==0){
            return mid;
        }
        else if(check_function(sum,n,mid,required)<0){
            low=mid+1;
            binary_search(sum,low,high,check_function);
        }
        else{
            high=mid-1;
            binary_search(sum,low,high,check_function);
        }
    }
    return -1;
}

int main() {
    int t;
    cin >> t;
    
    while (t--) {
        long long n;
        long long c;
        cin>>n>>c;
        vec(v,n);
        input(v);
        long long sum=0;
        long long sum_of_squares=0;

        long long low=1;
        long long high=1e9;
        
        long long required= c-(sum_of_squares);
        long long mid=low+(high-low)/2;
        binary_search(sum,low,high,check_function(sum,n,mid,required));
        
        

        for(auto &x:v){
            sum+=x;
            sum_of_squares+=x*x;
        }
        long long dis=4*4*sum*sum - 4*4*n*(sum_of_squares - c);
        long long r= sqrt(dis);
        long long ans=(-4*sum+r)/(8*n);
        cout<<ans<<endl;
         
    }

    return 0;
}