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

    int count = 0;
    int mx = 0;
    char c = '\0';

    for (int i = 0; i < s.size(); i++) {
        if (s[i] == c) {count++;}
        else {
            c = s[i];
            mx = mx > count ? mx : count;
            count = 1;
        }
    }
    mx = mx > count ? mx : count;
    
    cout << mx << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
}