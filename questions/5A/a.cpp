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

void solve() {
    ll m, n;
    cin >> m >> n;
    
    if (m == 1 && n == 1) {
        cout << 0 << endl;
        return;
    }

    ll large = m > n ? m : n;
    ll small = m > n ? n : m;
    
    if (small == 1) {
        cout << large / 2 << endl;
    } else {
        ll count = 0;
        ll row = small / 2;
        ll col = large ;

        count += row * col;

        ll left_row = small % 2;

        if (left_row != 0) {
            count += large / 2;
        }

        cout << count << endl;
    }

    return;
}

int main() {
    fastio;
    int t = 1;
    // cin >> t;
    while(t--) solve();
}