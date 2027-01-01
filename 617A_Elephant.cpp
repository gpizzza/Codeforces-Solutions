#include<bits/stdc++.h>
using namespace std;
int main(){
    int x;
    cin>>x;
    int q=x/5;
    int ans;
    int rem=x%5;
    if(rem==0)ans=q;
    else ans=q+1;
    cout<<ans;
}