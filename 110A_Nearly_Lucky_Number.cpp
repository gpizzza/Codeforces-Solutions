#include<bits/stdc++.h>
using namespace std;
int main(){
    long long n;
    cin>>n;
    int ld,nld=0;
    while(n){
        ld=n%10;
        if(ld==4 || ld==7) {
            nld++;
        }
        n=n/10;
    }
    if(nld==4 || nld==7)cout<<"YES";
    else cout<<"NO";
    return 0;
}