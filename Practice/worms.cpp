// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     int n;
//     cin >> n;

//     vector <int> v(n);
//     for(int i=0;i<n;i++){
//         cin>>v[i];
//     }
//     int m;
//     cin>>m;
//     vector <int> presum(n);
//     presum[0]=v[0];
//     for(int i=1;i<n;i++){
//         presum[i]=presum[i-1]+v[i];
//     }
//     for(int i=0;i<m;i++){
//         int target;
//         cin>>target;
//         cout<<lower_bound(presum.begin(),presum.end(),target)-presum.begin()+1<<endl;
//     }
    

//     return 0;
// }


#include <bits/stdc++.h>
using namespace std;

int main() {
    long long t;
    cin >> t;
    long long exor=(t-1)&t;
    if(exor==0){
        cout<<1<<endl;
    }
    else{
        int n=1;
        int result;
        while(result<t){
            
        }
    }

    return 0;
}