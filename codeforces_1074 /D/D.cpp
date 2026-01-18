#if defined(__has_include) && __has_include(<bits/stdc++.h>)
#include <bits/stdc++.h>
#else
#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <map>
#include <set>
#include <queue>
#include <stack>
#include <cmath>
#include <numeric>
#endif
using namespace std;

typedef long long ll;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
typedef vector<int> vi;
typedef vector<ll> vll;
typedef vector<pii> vpii;

#define F first
#define S second
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) (int)(x).size()

const int MOD = 1e9 + 7;
const int INF = 1e9;
const ll LINF = 1e18;

// Algorithm: Versioning reset

void solve() {
    int n, m, h = 0; cin >> n; cin >> m; cin >> h;

    vector<ll> values(n);
    for (int i = 0; i < n; i++) {
        cin >> values[i];
    }

    auto copy_values = values;
    vector<pair<int, int>> operations(m);
    vector<int> restart_ver(n, 0);
    int global_ver = 0;
    int last_violation = -1;

    for (int i = 0; i < m; i++) {
        int bi, ci = 0; cin >> bi; cin >> ci;
        bi--;
        operations[i] = {bi, ci};

        if (restart_ver[bi] != global_ver) {
            values[bi] = copy_values[bi];
            restart_ver[bi] = global_ver;
        }
        values[bi] += ci;

        if (values[bi] > h) {
            values[bi] = copy_values[bi];
            global_ver++;
            restart_ver[bi] = global_ver;
            last_violation = i;
        }
    }

    values = copy_values;

    for (int i = last_violation + 1; i < m; i++) {
        int bi = operations[i].first; int ci = operations[i].second;

        values[bi] += ci;
    }

    for (int i = 0; i < n; i++) {
        cout << values[i] << " ";
    }
    cout << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;  // uncomment for multiple test cases
    while (t--) {
        solve();
    }

    return 0;
}
