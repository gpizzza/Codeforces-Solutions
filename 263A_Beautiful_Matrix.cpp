#include<bits/stdc++.h>
using namespace std;
int main(){
    int a[5][5],row=0,col=0;
    for(int i=0; i<5;i++){
        for(int j=0;j<5;j++){
            cin>>a[i][j];
            if(a[i][j]==1){
                row=i+1;
                col=j+1;
                break;
            }   
        }
        if (row != 0) break;
    }
    cout<< abs(row-3)+abs(col-3);
    return 0;
}