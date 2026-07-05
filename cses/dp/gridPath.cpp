#include <bits/stdc++.h>
using namespace std;
const int MOD=1e9+7;

int recursion(int n,vector<vector<char>> &arr,int row,int col,vector<vector<int>> &rank){

    if(row==n-1 && col==n-1){
        return 1;
    }

    int right=INT_MAX;
    int down=INT_MAX;

    if(row+1>=0 && row+1<arr.size()){
        down=recursion(n,arr,row+1,col,rank);
    }

    if(col+1>=0 && col+1<arr[0].size()){
        right=recursion(n,arr,row,col+1,rank);
    }

    return min(right,down);


}


int main() {
    int n;
    cin>>n;

    vector<vector<char>> arr(n,vector<char> (n));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
        }
    }

    vector<vector<int>> rank(n,vector<int> (n,-1));

    cout<<recursion(n,arr,n-1,n-1,rank);

    return 0;
}