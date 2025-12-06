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

    int t;
    cin >> t;
    

    while (t--){
        ll r, c;
        cin >> r >> c;

        ll spiral = max(r, c);
        ll ans;

        if (spiral % 2 == 0){
            if(spiral == r){
                ans = spiral * spiral - (c - 1);
            }else{
                ans = (spiral - 1) * (spiral - 1) + r;
            }

        }else{
            if (spiral == c){
                ans = spiral * spiral - (r - 1);
            }else{
                ans = (spiral - 1) * (spiral - 1) + c;
            }
        }
        
        cout << ans << "\n";
    }

    return 0;
}
    