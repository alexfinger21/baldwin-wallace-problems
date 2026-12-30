#include <bits/stdc++.h>

using ll=long long;
using namespace std;

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;

    while (t--) {
        ll n, m;
        cin >> n >> m;

        ll s = 0;
        ll a;

        for (int i = 0; i<n; ++i) {
            cin >> a;
            s += a;
        }


        if (m == 1) {
            cout << "0\n";
        } else if (n == 1) {
            cout << s << '\n';
        } else if (n == 2) {
            cout << 2*(m-1) << '\n';
        } else {
            set<ll> mods;

            ll n1 = n-1;
            ll n2 = m;

            while (n2) {
                int temp = n2;
                n2 = n1 % n2;
                n1 = temp;
            }

            ll res = n*(m-1) - (n*(m-1) - s) % n1;

            cout << res << '\n';
        }
    }

    return 0;
}
