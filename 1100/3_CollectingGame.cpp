#include <bits/stdc++.h>
using namespace std;
bool comparator(pair<long long,long long> p1,pair<long long,long long> p2){
    if(p1.first<p2.first) return true;
    return false;
}
int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        vector <long long> v(n);
        vector <pair<long long,long long>> sorted(n);
        vector <int> answer;
        for(int i=0;i<=n-1;i++){
            long long temp;
            cin>>temp;
            
            v[i]=temp;
            sorted[i]=(make_pair(temp,i));
        }
        sort(sorted.begin(),sorted.end(),comparator);
        for(int i=0;i<n;i++){
            long long score=v[i];
            int counter=0;
            for(int j=0;j<n;j++){
                if((sorted[j].first<=score) && (sorted[j].second!=i) ){
                    score+=sorted[j].first;
                    counter++;
                }
            }
            answer.push_back(counter);
            
        }
        for(auto i=answer.begin();i!=answer.end();i++){
            cout<<*i<<" ";
        }
        cout<<endl;
        
         
    }

    return 0;
}