#include <bits/stdc++.h>

using ll=long long;
using namespace std;

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        string s;
        cin >> s;

        int res = n;

        int rc = 0;
        for (int i = 0; i<n; ++i) {
            if (s[i] == 'R') {
                ++rc;
            } else {
                res -= (rc+1)/2;
                rc = 0;
            }
        }

        res -= (rc+1)/2;

        cout << res << '\n';
    }

    return 0;
}
