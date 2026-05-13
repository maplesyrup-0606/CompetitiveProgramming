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
    for (int i = 1; i <= 5; i++) {
        for (int j = 1; j <= 5; j++) {
            int num; cin >> num;
            
            if (num == 1) {
                int x, y;
                x = i;
                y = j;
                cout << abs(x - 3) + abs(y - 3) << endl;
                return;
            }
        }
    }
}

int main(){
    fastio;
    int t = 1;
    // cin >> t;
    while(t--) solve();
}