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
        vector<int> b(m+2);
        unordered_map<int, int> cntr;

        for (int i = 0; i<n; ++i) {
            cin >> a[i];
        }

        for (int i = 0; i<n; ++i) {
            ++b[a[i]];
        }

        for (int i = m-1; i>=0; --i) {
            b[i] += b[i+1];
        }

        vector<ll> best(m);

        int res = n;

        for (int i = 1; i<=m; ++i) {
            ll ans = 0;
            ll k = 1;

            for (int j = 1; j*i<=m; ++j) {
                ans += b[j*i];

                if ((1 << k) - 1 == j) {
                    if ((1 << k) * i <= m) {
                        ll exact = b[(1 << k) * i] - b[(1 << k) * i + 1];

                        best[k-1] = max(best[k-1], ans + exact);
                    } else {
                        best[k-1] = max(best[k-1], ans);
                    }

                    ++k;
                }
            }

            if (k <= m) {
                best[k-1] = max(best[k-1], ans);
            }
        }

        for (int i = 1; i<m; ++i) {
            best[i] = max(best[i-1], best[i]);
        }


        for (auto res : best) {
            cout << res << ' ';
        }

        cout << '\n';
    }

    return 0;
}
