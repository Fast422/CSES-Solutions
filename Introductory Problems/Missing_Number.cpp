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
    cin >> a;  

    unordered_set<int> s(a.begin(), a.end());

    for (int i = 0; i <= n; i++){
        if (!s.count(i)){
            cout << i;
        };
    }

    return 0;
}