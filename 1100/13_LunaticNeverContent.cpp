// #include <bits/stdc++.h>
// using namespace std;
// #define ll long long
// #define input(v) for (auto &x : v) cin >> x
// #define print(v) for (auto x : v) cout << x << endl;
// #define input_pairVector(v, n) for (int i = 0; i < (n); ++i) cin >> (v)[i].first >> (v)[i].second;
// #define vec(a,n) vector<ll> a(n)

// bool check_palindrome(vector<ll> &v){
//     bool isPalindrome=true;
//     for(int i=0;i<v.size();i++){
//         if(v[i]!=v[v.size()-1-i]){
//             isPalindrome=false;
//             break;
//         }
//     }
//     return isPalindrome;
    
// }
// bool isPossible(int n,vector<ll> v){
//     for(int i=0;i<v.size();i++){
//         v[i]=v[i]%n;
//     }
//     return check_palindrome(v);
// }

// int main() {
//     int t;
//     cin >> t;

//     while (t--) {
//         int n;
//         cin >> n;

//         vec(a,n);
//         input(a);
//         bool allEqual=check_palindrome(a);
        
//         int high=*max_element(a.begin(),a.end());
//         if((high==0) || (allEqual)){
//             cout<<0<<endl;

//         }
//         else{
//             for(long long i=high;i>=0;i--){
//             if(isPossible(i,a)){
//                 cout<<i<<endl;
//                 break;
//             }
//         }
//         }
        
        

//     }

//     return 0;
// }




#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define input(v) for (auto &x : v) cin >> x
#define print(v) for (auto x : v) cout << x << endl;
#define input_pairVector(v, n) for (int i = 0; i < (n); ++i) cin >> (v)[i].first >> (v)[i].second;
#define vec(a,n) vector<ll> a(n)


int main() {
    int t;
    cin >> t;
    
    while (t--) {
        int n;
        cin >> n;
        vec(a,n);
        input(a);
        long long gcd=0;
        for(int i=0;i<n;i++){
            gcd=__gcd(gcd,abs(a[i]-a[n-1-i]));
            // cout<<"i: "<<i<<" "<<"n-i-1: "<<n-i-1<<endl;
            // cout<<gcd<<endl;
        }
        cout<<gcd<<endl;
         
    }

    return 0;
}