#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(x) x.begin(), x.end()

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    const int MOD = 1e9 + 7;
    int l, r;
    if (!(cin >> l >> r)) return 0;
    
    vector<ll> dp(r + 1, 0);
    dp[1] = 1;

    for (int i = 1; i <= r; ++i) {
        if (dp[i] == 0) continue;

        for (int j = 2 * i; j <= r; j += i) {
            dp[j] = (dp[j] + dp[i]) % MOD;
        }
    }

    ll k = 0;
    for (int i = l; i <= r; ++i) {
        k = (k + dp[i]) % MOD;
    }

    cout << k << "\n";

    return 0;
}