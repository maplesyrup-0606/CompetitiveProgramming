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
    string first; cin >> first;
    string second; cin >> second;

    for (long unsigned int i = 0; i < first.size(); i++) {
        char first_ch = first[i];
        char second_ch = second[i];

        first_ch = first_ch >= 97 ? first_ch - 32 : first_ch;
        second_ch = second_ch >= 97 ? second_ch - 32 : second_ch;

        if (first_ch != second_ch) {
            if (first_ch > second_ch) { 
                cout << 1 << endl;
            } else {
                cout << -1 << endl;
            }
            return;
        }
    }

    cout << 0 << endl;
    return;
}

int main(){
    fastio;
    int t = 1;
    // cin >> t;
    while(t--) solve();
}