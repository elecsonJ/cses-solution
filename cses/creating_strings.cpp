#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int,int>;
using vi = vector<int>;

const int INF = 1e9;
const ll LINF = 1e18;

int dx[4] = {1,-1,0,0};
int dy[4] = {0,0,1,-1};

int N;

vector<char> cnt; // to make "chars"
vector<char> chars; // to store alphabets and frequencies
vector<int> visited; // matching with chars index
vector<char> answer; // to make answer
set<string> result; // to hold answers

void DFS(int depth) {
    if (depth == N) {
        string str = "";
        for (int i = 0; i < N; i++) {
            // cout << answer[i];
            str += answer[i];
        }
        result.insert(str);
        // cout << '\n';
        return;
    }

    for (int i = 0; i < N; i++) {
        if (!visited[i]) {
            answer.push_back(chars[i]);
            visited[i] = 1;
            DFS(depth + 1);
            answer.pop_back();
            visited[i] = 0;
        }
    }
}

void solve() {
    string s;
    cin >> s;

    N = s.size();
    cnt.assign(26, 0);
    visited.assign(N, 0);

    for (int i = 0; i < N; i++) {
        cnt[s[i] - 'a']++;
    }

    for (int i = 0; i < 26; i++) {
        if (cnt[i] > 0) {
            for (int j = 0; j < cnt[i]; j++) {  chars.push_back((char)(i + 'a'));  }
        }
    }
    DFS(0);

    cout << result.size() << '\n';
    for (const auto& str : result) {
        cout << str << '\n';
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
}
