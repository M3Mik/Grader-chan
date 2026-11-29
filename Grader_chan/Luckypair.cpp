#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false),cin.tie(NULL);
    int n;
    cin >> n;
    int a[n];
    for (int i=0 ; i < n ;i++){
        cin >> a[i];
    }
    int luc,c=0;
    cin >> luc;
    for (int i=0;i<n-1;i++){
        for (int j=i+1;j<n;j++){
            if (a[i]+a[j]==luc) {cout << a[i] << ' ' << a[j] << '\n';c=1;}
        }
    }
    if (c==0) cout << "No";
    return 0;
}