#include <bits/stdc++.h>

using ll=long long;
using namespace std;

ll gcd(ll a, ll b) {
    while (a % b) {
        ll temp = b;
        b = a % b;
        a = temp;
    }

    return b;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<ll> a(n);

        for (int i = 0; i<n; ++i) {
            cin >> a[i];
        }

        ll res = gcd(a[0], a[n-1]);

        for (int i = 1; i<n-1; ++i) {
            res = max(res, gcd(res, a[i]));
        }

        cout << res << '\n';
    }

    return 0;
}
