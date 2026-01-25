#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        char arr[10][10];
        int score=0;
        for (int i=0;i<10;i++){
            for (int j=0;j<10;j++){
                cin>>arr[i][j];
                if((arr[i][j]=='X')&&((i+1)==1||(j+1)==1||(i+1)==10||(j+1)==10)){
                    score+=1;
                }
                else if((arr[i][j]=='X')&&((i+1)==2||(j+1)==2||(i+1)==9||(j+1)==9)){
                    score+=2;
                }
                else if((arr[i][j]=='X')&&((i+1)==3||(j+1)==3||(i+1)==8||(j+1)==8)){
                    score+=3;
                }
                else if((arr[i][j]=='X')&&((i+1)==4||(j+1)==4||(i+1)==7||(j+1)==7)){
                    score+=4;
                }
                else if((arr[i][j]=='X')&&((i+1)==5||(j+1)==5||(i+1)==6||(j+1)==6)){
                    score+=5;
                }
            }
        }
        cout<<score<<endl;


         
    }

    return 0;
}