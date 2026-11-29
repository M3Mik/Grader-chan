#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false),cin.tie(NULL);
    string s,x;
    int a[8] = {0};
    int b[8] = {0};
    cin >> s >> x;
    for (int i=0;i<s.size();i++){
        a[s[i]-'A']++;
    }
    for (int i=0;i<x.size();i++){
        b[x[i]-'A']++;
    }
    for (int i=0;i<8;i++){
        cout << a[i] << ' ';
    }
    cout << '\n';
    for (int i=0;i<8;i++){
        cout << b[i] << ' ';
    }
    int c=0;
    cout << '\n';
    for (int i=0;i<8;i++){
        if (a[i]==b[i]) cout << 0 << ' ';
        else if (a[i]>b[i]) {cout << a[i]-b[i] << ' '; c++;}
        else {cout << b[i]-a[i] << ' '; c++;}
    }
    cout << '\n';
    if (c>3) cout << "no";
    else cout << "anagram";
    return 0;
}