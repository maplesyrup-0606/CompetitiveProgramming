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
    int n, k;
    cin >> n >> k;
    
    int overall_lead; cin >> overall_lead;
    if (overall_lead == 0) {
        cout << 0 << endl;
        return;
    }

    int total = 1;
    n--;
    k--;

    for (int i = 0; i < n; i++) {
        int current_num; cin >> current_num;

        if (current_num == 0) break;

        if (overall_lead == current_num) {
            total ++;
        } else if (overall_lead > current_num) {
            overall_lead = current_num;
            k--;
            if (k == 0) break;
            total ++;
        }
    }

    cout << total << endl;

    return;
}

int main(){
    fastio;
    int t = 1;
    while(t--) solve();
}