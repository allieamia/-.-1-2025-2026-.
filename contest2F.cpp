#include <bits/stdc++.h>
using namespace std;
#define all(x) x.begin(), x.end()
using ll = long long;
using pll = array<ll, 2>;
const ll MOD = 1e9+7;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll n, a0;
    if(!(cin >> n >> a0)) return 0;
    ll max1 = -1, max2 = -1;
    ll a = a0%MOD;
    for(ll i = 1; i <= n; i++){
            a = (a*5)%MOD;
            if (a > max2){
                if(a > max1){
                    max2 = max1;
                    max1 = a;
                } else{
                    max2 = a;
                }
            }
    }
    cout << max2 << " " << max1;
    return 0;
}