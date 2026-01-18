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

void solve() {
    vector<int> values;
    int size = 0; cin >> size;

    for (int i = 0; i < size; i++) {
        int temp = 0; cin >> temp;
        values.push_back(temp);
    }

    sort(values.begin(), values.end());


    int min_a = values[0];
    int max_a = values[0];
    int result = 0;
    for (int i = 1; i < size; i++) {
        if (values[i] - values[i - 1] > 1) {
            result = max(result, max_a - min_a + 1);
            min_a = values[i];
            max_a = min_a;
        }
        else {
            max_a = values[i];
        }
    }

    result = max(result , max_a - min_a + 1);

    cout << result << endl;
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
