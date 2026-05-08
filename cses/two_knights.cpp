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

    vector<unsigned long long> v;
    v.assign(n+1, 0);

    for (unsigned long long i = 1; i <= n; i++) {
        if (i < 2) continue;
        
        unsigned long long result = v[i - 1];
        result += (i - 1) * (i - 1) * (2 * i - 1) - ((10 + 4 * (i - 5)) * 2 + 2);
        result += (2 * i  - 1) * (i - 1) - 2;

        v[i] = result;
    }

    for (int i = 1; i <= n; i++) {
        cout << v[i] << '\n';
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
}