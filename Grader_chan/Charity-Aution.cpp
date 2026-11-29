#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false),cin.tie(NULL);
    int n,s=0,w=0;
    cin >> n;
    for (int i=0;i<n;i++){
        int x;
        cin >> x;
        if (x>w) {s+=x; w = x;}
    }
    cout << s;
    return 0;
}