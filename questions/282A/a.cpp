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
    int n; cin >> n;
    int x = 0;

    while (n > 0) {
        string exp; cin >> exp;
        int size = exp.size();
        if (exp[size - 1] == '+' || exp[0] == '+') {
            x++;
        }

        if (exp[0] == '-' || exp[size - 1] == '-') {
            --x;
        }
        
        n--;
    }

    cout << x << endl;
}

int main(){
    fastio;
    int t = 1;
    // cin >> t;
    while(t--) solve();
}