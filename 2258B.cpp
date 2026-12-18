#include <bits/stdc++.h>

using ll=long long;
using namespace std;

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;

    while (t--) {
        int n, m;
        cin >> n >> m;

        vector<int> a(n);
        vector<int> b(m+1);
        unordered_map<int, int> cntr;

        for (int i = 0; i<n; ++i) {
            cin >> a[i];
        }

        for (int i = 0; i<n; ++i) {
            ++b[a[i]];
        }

        for (int i = 1; i<=m; ++i) {
            b[i] += b[i-1];
        }

        int res = n;

        for (int i = 0; i<n; ++i) {
            if (a[i] % 2 == 0 && (i == n-1 || a[i + 1] != a[i])) {
                res = max(res, (b[m] - b[a[i]]) + (b[a[i]] - b[a[i] - 1]) * 2 + b[a[i] - 1] - b[a[i] / 2 - 1]);
            }
        }


        cout << res << '\n';
    }

    return 0;
}
