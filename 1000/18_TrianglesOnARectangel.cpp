#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int w,h;
        cin>>w>>h;
        int h1;
        cin>>h1;
        vector <int> neeche_wala_horizontal(h1);
        for(int i=0;i<h1;i++){
            cin>>neeche_wala_horizontal[i];
        }
        int h2;
        cin>>h2;
        vector <int> upar_wala_horizontal(h2);
        for(int i=0;i<h2;i++){
            cin>>upar_wala_horizontal[i];
        }
        int v1;
        cin>>v1;
        vector <int> left_wala_vertical(v1);
        for(int i=0;i<v1;i++){
            cin>>left_wala_vertical[i];
        }
        int v2;
        cin>>v2;
        vector <int> right_wala_vertical(v2);
        for(int i=0;i<v2;i++){
            cin>>right_wala_vertical[i];
        }
        long long horizontal_max=max((neeche_wala_horizontal[h1-1]-neeche_wala_horizontal[0]),upar_wala_horizontal[h2-1]-upar_wala_horizontal[0]);
        long long khada_area=horizontal_max*h;
        long long vertical_max=max((left_wala_vertical[v1-1]-left_wala_vertical[0]),(right_wala_vertical[v2-1]-right_wala_vertical[0]));
        long long leta_area=vertical_max*w;
        long long max_area=max(khada_area,leta_area);
        cout<<max_area<<endl;
        

         
    }

    return 0;
}