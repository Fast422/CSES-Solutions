#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

int main() {
    fastio();

    ll n;
    cin >> n;

    while (n > 1){
        cout << n << " ";
        if(n % 2 == 0){
            n /= 2;
        }else{
            n = 3 * n + 1;
        };
    }
    cout << n;

    return 0;
}
