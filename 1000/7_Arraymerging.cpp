#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long n;
        cin>>n;
        vector <long long > a(n),b(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }     
        for(int i=0;i<n;i++){
            cin>>b[i];
        }
        map <long long ,long long> mp;
        long long temp=0;
        long long element=a[0];
        for(int i=0;i<n;i++){
            if(a[i]==element){
                temp++;
            }
            else{
                if(mp.find(element)==mp.end()){
                    mp[element]=temp;
                }
                else{
                    mp[element]=max(mp[element],temp);
                    
                }
                element=a[i];
                temp=1;
                
            }
        }
        if(mp.find(element)==mp.end()){
                    mp[element]=temp;
                }
                else{
                    mp[element]=max(mp[element],temp);
                    
                }
        
        map <long long,long long> mpb;
        long long tempu=0;
        long long ele=b[0];
        for(int i=0;i<n;i++){
            if(b[i]==ele){
                tempu++;
            }
            else{
                if(mpb.find(ele)==mpb.end()){
                    mpb[ele]=tempu;
                }
                else{
                    mpb[ele]=max(mpb[ele],tempu);
                }
                tempu=1;
                ele=b[i];
            }
        }
        if(mpb.find(ele)==mpb.end()){
                mpb[ele]=tempu;
            }
        else{
                mpb[ele]=max(mpb[ele],tempu);
            }
        
        for(auto it:mpb){
            if(mp.find(it.first)!=mp.end()){
                mp[it.first]+=mpb[it.first];
            }
            else{
                mp[it.first]=mpb[it.first];
            }
        }
        long long maxi=0;
        for(auto it:mp){
            if(it.second>maxi){
                maxi=it.second;
            }
        }
        cout<<maxi<<endl;
        


         
    }

    return 0;
}