#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        vector <long long> v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        vector <long long> abs_diff;
        for(int i=1;i<=n;i++){
            if(n%i==0){
                vector <long long> pre_sum;
                long long sum=0;
                for(int j=0;j<n;j++){
                    sum+=v[j];
                    if((j+1)%i==0){
                        pre_sum.push_back(sum);
                        sum=0;
                    }    
                }
                auto max=max_element(pre_sum.begin(),pre_sum.end());
                auto min=min_element(pre_sum.begin(),pre_sum.end());
                abs_diff.push_back(*max-*min);
            }
        }
        // cout<<"abs_diff_array"<<endl;
        // for(int k=0;k<abs_diff.size();k++){
        //     cout<<abs_diff[k]<<" ";
        // }
        // cout<<endl;
        auto it= max_element(abs_diff.begin(),abs_diff.end());
        cout<<*it<<endl;

         
    }

    return 0;
}