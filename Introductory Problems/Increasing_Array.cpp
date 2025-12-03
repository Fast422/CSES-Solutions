#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

// vector input operator
template<typename T>
istream& operator>>(istream& in, vector<T>& v) {
    for (auto &x : v) in >> x;
    return in;
}

int main() {
    fastio();

    int n;
    cin >> n;

    vector<int> a(n);
    cin >> a;  // read vector

    // your code here
    ll moves = 0;
    for (int i = 1; i < a.size(); i ++){
        if (a[i] < a[i-1]){
            moves += abs(a[i] - a[i-1]);
            a[i] = a[i-1];
        }
    }

    cout << moves;

    return 0;
}