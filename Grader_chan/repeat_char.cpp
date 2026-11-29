#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false),cin.tie(NULL);
    int A[26]={0};
    int a[26]={0};
    int B[26]={0};
    int b[26]={0};
    string s,x;
    cin >> s >> x;
    for (int i=0;i<s.size();i++){
        if (s[i]>='A' && s[i]<='Z') A[s[i]-'A']++;
        else a[s[i]-'a']++;
    }
    for (int i=0;i<s.size();i++){
        if (x[i]>='A' && x[i]<='Z') B[x[i]-'A']++;
        else b[x[i]-'a']++;
    }
    for (int i=0;i<26;i++){
        if (A[i]>=1 && B[i]>=1) cout << char(i+'A') << ' ';
    }
    for (int i=0;i<26;i++){
        if (a[i]>=1 && b[i]>=1) cout << char(i+'a') << ' ';
    }
    return 0;
}