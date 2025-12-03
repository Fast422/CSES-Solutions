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

    string s;
    cin >> s;

    ll best = 0;
    ll current = 0;
    char current_char;

    for (int i = 0; i < s.size(); i++){
        if (!current_char){
            current_char = s[i];
            current += 1;
        }else{
            if (current_char == s[i]){
                current += 1;
            }else{
                current_char = s[i];
                current = 1;
            }
        }

        best = max(best, current);
    }
    cout << best;
    

    return 0;
}