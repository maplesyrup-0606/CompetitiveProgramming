#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr)
#define ll long long
#define all(x) (x).begin(), (x).end()
#define pb push_back
#define fi first
#define se second
#define endl '\n'
const ll INF = 1e18;
const ll MOD = 1e9 + 7;

ll gcd(ll a, ll b){ return b ? gcd(b, a % b) : a; }
ll modpow(ll a, ll b, ll m = MOD){
    ll r=1;
    while(b){ if(b&1) r=r*a%m; a=a*a%m; b>>=1; }
    return r;
}

void solve(){
    ll m, n, a; 
    cin >> m >> n >> a;
    if (m == 0 || n == 0) {
        cout << 0 << endl;
        return;
    }

    ll m_a = 1; 
    while (m_a * a < m) {
        m_a++;
    }

    ll n_a = 1;
    while (n_a * a < n) {
        n_a++;
    }

    ll res = m_a * n_a;

    cout << res << endl;
}

int main(){
    fastio;
    int t = 1;
    // cin >> t;
    while(t--) solve();
}