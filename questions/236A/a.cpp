#include <bits/stdc++.h>
#include <set>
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
    set<char> s; 
    for(unsigned long int i = 0; i < input.size(); i++) {
      auto it = s.find(input[i]);
      if (it == s.end()) {
        s.insert(input[i]);
      } 
    }
    
    if (s.size() % 2 != 0) {  
      cout << "IGNORE HIM!" << endl;  
    } else {
      cout << "CHAT WITH HER!" << endl;
          }
    return;
}

int main(){
    fastio;
    int t = 1;
    while(t--) solve();
}
