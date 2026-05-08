#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int,int>;
using vi = vector<int>;

const int INF = 1e9;
const ll LINF = 1e18;

int dx[4] = {1,-1,0,0};
int dy[4] = {0,0,1,-1};

void solve() {
    int n;
    cin >> n;

    ll v2 = 0;
    ll v5 = 0;
    ll i = 2;
    while (i <= n) {
        ll tmp = i;
        while (tmp <= n) {
            v2++;
            tmp += i;
        }
        i *= 2;
    }
    ll j = 5;
    while (j <= n) {
        ll tmp = j;
        while (tmp <= n) {
            v5++;
            tmp += j;
        }
        j *= 5;
    }
    
    cout << min(v2, v5) << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
}