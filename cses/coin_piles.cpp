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

    for (int i = 0; i < n; i++) {
        int a, b;
        cin >> a >> b;

        if (2 * a - b < 0) {
            cout << "NO" << '\n';
        }
        else if ((2 * a - b) % 3 != 0) {
            cout << "NO" << '\n';
        }
        else if (2 * b - a < 0) {
            cout << "NO" << '\n';
        }
        else if ((2 * b - a) % 3 != 0) {
            cout << "NO" << '\n';
        }
        else {
            cout << "YES" << '\n';
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
}


/*

2x + y = a
x + 2y = b

4x + 2y = 2a
x + 2y = b

3x = 2a - b
if (2a - b) % 3 != 0
return No

if (2a - b < 0)
return No

x = (2a - b) / 3
y = a - 2x = (2b - a) / 3

*/