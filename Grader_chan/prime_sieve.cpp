#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false),cin.tie(NULL);
    long long n;
    cin >> n;
    vector<long long> num;
    vector<bool> p(n,1);
    for (long long i=2;i<n;i++){
        if (p[i]){
            num.push_back(i);
            for (long long j=i*i;j<=n;j+=i){
                p[j] = 0;
            }
        }
    }
    reverse(num.begin(),num.end());
    for (int i=4;i>=0;i--){
        cout << num[i] << ' ';
    }

    return 0;
}