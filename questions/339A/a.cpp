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
    string input; cin >> input;
    vector<int> numbers;
    for (int i = 0; i < input.size(); i++) {
        if (input[i] != '+') {
            numbers.pb((int)input[i] - (int)48);
        }
    }

    sort(numbers.begin(), numbers.end());
    string output = "";
    for (int i; i < numbers.size(); i++) {
        if (i == numbers.size() - 1) {
            output = output + to_string(numbers[i]);
        } else {
            output = output + to_string(numbers[i]) + "+";
        }
    }

    cout << output << endl;
}

int main(){
    fastio;
    int t = 1;
    while(t--) solve();
}