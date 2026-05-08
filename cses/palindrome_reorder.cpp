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
    string s;
    cin >> s;

    vector<ll> chars;
    chars.assign(26, 0);

    for (int i = 0; i < s.size(); i++) {
        int n = s[i] - 'A';
        chars[n]++;
    }

    bool odd = false;
    int odd_idx = -1;

    for (int i = 0; i < 26; i++) {
        if (chars[i] % 2 == 1 && !odd) {
            odd = true;
            odd_idx = i;
        }
        else if (chars[i] % 2 == 1 && odd) {
            cout << "NO SOLUTION" << '\n';
            return;
        }
    }
    
    bool reverse = false;
    int idx = 0;
    while (idx >= 0) {
        if (idx != odd_idx) {
            for (int i = 0; i < chars[idx] / 2; i++) cout << (char) (idx + 'A');
        }

        if (!reverse && idx < 25) {idx++;}
        else if (!reverse && idx == 25) {
            if (odd_idx >= 0) {
                for (int i = 0; i < chars[odd_idx]; i++) cout << (char) (odd_idx + 'A');
            }
            if (chars[idx] > 0) {
                for (int i = 0; i < chars[idx] / 2; i++) cout << (char) (idx + 'A');
            }
            reverse = true;
            idx--;
        }
        else if (reverse && idx >= 0) {
            idx--;
        }
    }
    cout << '\n';

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
}