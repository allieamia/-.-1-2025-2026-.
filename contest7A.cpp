#include <bits/stdc++.h>
using namespace std;
#define all(x) x.begin(), x.end()
using ll = long long;
using pll = array<ll, 2>;
const ll MOD = 1e9+7;
const ll INF = 1e18;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll n, m, s;
    if(!(cin >> n >> m >> s)) return 0;
    --s;
    vector<vector<pair<ll, ll>>> gt(n);
    vector<vector<pair<ll, ll>>> gf(n);
    for(ll i = 0; i < m; i++){
        ll u, v, w;
        cin >> u >> v >> w;
        --u;
        --v;
        gt[u].push_back({v, w});
        gf[v].push_back({u, w});
    }
    vector<ll>d(n, INF);
    auto AFB = [&](ll s) -> void{
        d[s] = 0;
        for(ll k = 0; k<n-1; k++){
            bool changed = false;
            for(ll i = 0; i<n; i++){
                if (i==s) continue;
                for(const auto& r : gf[i]){
                    ll from = r.first;
                    ll weight = r.second;
                    if(d[from] != INF){
                        if(d[from]+weight < d[i]){
                            d[i] = d[from] + weight;
                            changed = true;
                        }
                    }
                }
            }
            if(!changed) break;
        }
        bool NC = false;
        for(ll i = 0; i<n; i++){
                if (i==s) continue;
                for(const auto r : gf[i]){
                    ll from = r.first;
                    ll weight = r.second;
                    if(d[from] != INF){
                        if(d[from]+weight < d[i]){
                            NC = true;
                            break;
                        }
                    }
                }
                if(NC) break;
        }
        if(NC){
            cout << "Negative cycle";
        }else{
            for(ll i = 0; i<n; i++){
                if(d[i] == INF){
                    cout << "inf" << " ";
                }else cout << d[i] << " ";
            }
        }
    };
    AFB(s);
    
    return 0;
}