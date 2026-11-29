#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false),cin.tie(NULL);
    int n,mx=0,mn=0,w=0; cin >> n;
    int h[n];
    for (int i=0;i<n;i++){
        cin >> h[i];
        w += h[i];
        if (mx<h[i]) mx = h[i];
        if (mn>h[i]) mn = h[i];
    }
    w*=2;
    vector<string> s(mx,string(w,'x'));
    for (int i=mx;i>=0;i--){
        int l=0;
        for (int k=0;k<n;k++){
            if(i<=h[k]){
                for (int j=l;j<2*h[k];j++){
                    if (j==h[k]) s[i][j] = '/';
                }
            }
        }
    }
    return 0;
}