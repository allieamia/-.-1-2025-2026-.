#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(x) x.begin(), x.end()

const ll MOD = 1e9+7;
ll powb(ll b, ll p) {
    ll res = 1;
    b %= MOD;
    while (p > 0) {
        if (p % 2 == 1) res = (res * b) % MOD;
        b = (b * b) % MOD;
        p /= 2;
    }
    return res;
}
ll inverse(ll n) {
    return powb(n, MOD - 2);
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    string s;
    if (!(cin >> s)) return 0;
    int n = s.length();
    vector<int> cnt(26, 0);
    for (char c : s) {
        cnt[c - 'a']++;
    }
    vector<ll> fact(n + 1, 1);
    for (int i = 2; i <= n; ++i) {
        fact[i] = (fact[i - 1] * i) % MOD;
    }
    ll niz = 1;
    for (int i = 0; i < 26; ++i) {
        if (cnt[i] > 1) {
            niz = (niz * fact[cnt[i]]) % MOD;
        }
    }
    ll ans = (fact[n] * inverse(niz)) % MOD;

    cout << ans << "\n";
    return 0;
}