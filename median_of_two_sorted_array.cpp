#include <bits/stdc++.h>
using namespace std;

int check(int mid, vector<int> &v, vector<int> &a){

    int n = v.size();
    int lv = (mid == 0) ? INT_MIN : v[mid-1];
    int la = (mid == n) ? INT_MIN : a[n-mid-1];
    int first_rv = (mid == n) ? INT_MAX : v[mid];
    int first_ra = (mid == 0) ? INT_MAX : a[n-mid];
    printf("B");
    if(lv <= first_ra && la <= first_rv){
        return 0;
    }
    else if(lv > first_ra){
        return -1;
    }
    else{
        return 1;
    }
}

int main(){

    int n=5;
    vector<int> v={1,2,5,7,9};
    vector<int> a={1,5,7,10, 20};



    int low = 0;
    int high = n;

    while(low <= high){
        int mid = low + (high - low) / 2;

        printf("A");



        if(check(mid,v,a)==0){

            int lv = (mid == 0) ? INT_MIN : v[mid-1];
            int la = (mid == n) ? INT_MIN : a[n-mid-1];
            int first_rv = (mid == n) ? INT_MAX : v[mid];
            int first_ra = (mid == 0) ? INT_MAX : a[n-mid];

            int maxi_first_portion = max(lv, la);
            int mini_second_portion = min(first_rv, first_ra);

            cout << (maxi_first_portion + mini_second_portion) / 2.0;
            break;
        }
        else if(check(mid,v,a) == -1){
            high = mid - 1;
        }
        else{
            low = mid + 1;
        }
    }
    return 0;
}