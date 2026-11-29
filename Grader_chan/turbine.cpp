#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false),cin.tie(NULL);
    int n;
    cin >> n;
    for (int i=0;i<n-1;i++){
        for (int j=0;j<=2*n-1;j++){
            if (j==i || j==2*n-i-2) cout << char(n+'A'-i-1);
            else cout << ' ';
        }
        for (int j=0;j<=2*n;j++){
            if (j==i || j==2*n-i-2) cout << '*';
            else cout << ' ';
        }
        cout << '\n';
    }
    for (int i=0;i<=2*n-1;i++){
        if (i==n-1) cout << 'A';
        else cout << ' ';
    }
    for (int i=0;i<=2*n;i++){
        if (i==n-1) cout << '*';
        else cout << ' ';
    }
    cout << '\n';

    for (int i=0;i<n-1;i++){
        for (int j=0;j<=2*n-1;j++){
            if (j==n-i-2 || j==n+i) cout << char('A'+i+1);
            else cout << ' ';
        }
        for (int j=0;j<=2*n;j++){
            if (j==n-i-2 || j==n+i) cout << '*';
            else cout << ' ';
        }
        cout << '\n';
    }

    return 0;
}