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

    if (n == 1){
        cout << 1;
        return 0;
    }else if (n <= 3){
        cout << "NO SOLUTION";
        return 0;
    }

    for (int i = n-1; i > 0; i -= 2){
        cout << i << " ";
    }

    for (int i = n; i > 0; i -= 2){
        cout << i << " ";
    }


    return 0;
}