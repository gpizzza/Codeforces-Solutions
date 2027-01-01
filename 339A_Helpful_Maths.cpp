#include <bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    int l=s.length();
    vector<char> a;
    for(int i=0;i<(l+1)/2;i++){
        a.push_back(s[2*i]);
    }
    sort(a.begin(),a.end());
    for(int i = 0; i < a.size(); i++) {
        cout << a[i];

        if(i != a.size() - 1) {
            cout << '+';
        }
    }
    return 0;
}