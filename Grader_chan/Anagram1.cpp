#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false),cin.tie(NULL);
    string s;
    int a[8] = {0};
    cin >> s;
    for (int i=0;i<s.size();i++){
        a[s[i]-'A']++;
    }
    for (int i=0;i<8;i++){
        cout << a[i] << ' ';
    }
    return 0;
}