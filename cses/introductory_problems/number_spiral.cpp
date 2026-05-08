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
    ll n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        ll x, y;
        cin >> x >> y;

        ll square = max(x, y);
        square *= square;

        ll square_x, square_y;
        if (max(x, y) % 2 == 0) {
            square_x = max(x, y);
            square_y = 1;
        }
        else {
            square_x = 1;
            square_y = max(x, y);
        }

        ll result = square - abs(square_x - x) - abs(square_y - y);
        cout << result << '\n';


    }
    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
}