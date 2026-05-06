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

    vi v;
    v.assign(n+1, 0);

    int tmp;
    for (int i = 0; i < n-1; i++) {
        cin >> tmp;
        v[tmp] = 1;
    }

    for (int i = 1; i < n+1; i++) {
        if (v[i] == 0)
            cout << i << '\n';
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
}