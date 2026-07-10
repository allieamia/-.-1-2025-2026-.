#include <bits/stdc++.h>
using namespace std;
#define all(x) x.begin(), x.end()
using ll = long long;
using pll = array<ll, 2>;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll n, m;
    if(!(cin >> n >> m)) return 0;
    vector<vector<ll>>g(n);
    for (ll i = 0; i<m; i++){
        ll u, v;
        cin >> u >> v;
        --u;
        --v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    
    for(ll i = 0; i<n; i++){
        sort(all(g[i]));
    }
    vector<char> used(n);
    ll count = 0;
    
    for (ll i = 0; i < n; i++){
        if(!used[i]){
            count++;
            queue<ll>q;
            q.push(i);
            used[i] = 1;
            while(q.size()){
                ll f = q.front();
                q.pop();
                for(ll v : g[f]){
                    if (!used[v]){
                        used[v] = 1;
                        q.push(v);
                    }
                }
            }       
        }
    }
    cout << count;
   
    
    return 0;
}