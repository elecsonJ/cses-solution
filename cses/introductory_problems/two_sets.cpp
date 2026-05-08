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

    ll sum = 1LL * (n + 1) * n / 2;

    if (sum % 2 == 1) {
        cout << "NO" << '\n';
        return;
    }

    ll goal = sum / 2;

    vi nums;
    nums.assign(n+1, 0);

    int i = n;
    while (goal > 0) {
        if (goal - i >= 0) {
            nums[i] = 1;
            goal -= i;
        }
        i--;
    }

    vi set1;
    vi set2;
    for (int i = 1; i <= n; i++) {
        if (nums[i] == 0) set1.push_back(i);
        else set2.push_back(i);
    }

    cout << "YES" << '\n' << set1.size() << '\n';
    for (int i = 0; i < set1.size(); i++) {
        cout << set1[i] << ' ';
    }
    cout << '\n' << set2.size() << '\n';
    for (int i = 0; i < set2.size(); i++) {
        cout << set2[i] << ' ';
    }
    cout << '\n';

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
}