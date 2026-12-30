#include <bits/stdc++.h>

using ll=long long;
using namespace std;

ll extgcd(ll a, ll b, ll &x, ll &y) {
    if (b == 0) {
        x = 1;
        y = 0;
        return a;
    }
    ll x1, y1;
    ll g = extgcd(b, a % b, x1, y1);
    x = y1;
    y = x1 - (a / b) * y1;
    return g;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;

    while (t--) {
        ll n, m;
        cin >> n >> m;

        ll s = 0;
        vector<int> a(n);

        for (int i = 0; i<n; ++i) {
            cin >> a[i];
            s += a[i];
        }


        if (m == 1) {
            cout << "0\n";
            for (int i = 0; i<n; ++i) {
                cout << "0 ";
            }
            cout << '\n';
        } else if (n == 1) {
            cout << s << '\n';
            cout << "0\n";
        } else {
            ll n1 = n-1;
            ll n2 = m;
            ll max_n = n*(m-1);

            while (n2) {
                int temp = n2;
                n2 = n1 % n2;
                n1 = temp;
            }

            ll res = max_n - (max_n - s) % n1;
            ll gap = max_n - res;

            ll rem = s % m;

            ll target = (res % m - rem % m + m) % m;
            ll x, y;
            ll g = extgcd(n - 1, m, x, y);
            ll m_prime = m / g;
            ll inv = (x % m_prime + m_prime) % m_prime;
            ll ops = ((target / g) * inv) % m_prime;

            cout << res << '\n';

            ll rm_next = 0;
            for (int i = 0; i<n; ++i) {
                if (i == 0) {
                    ll diff = (m-1) - a[i];
                    rm_next = diff;

                    cout << ((ops + diff * (m-1)) % m) << ' ';
                } else if (i != n-1) {
                    ll diff = (m-1) - (a[i] - rm_next + m + ops) % m;

                    cout << ((rm_next % m + diff * (m-1)) % m) << ' ';
                    rm_next = diff;
                } else {
                    cout << (rm_next) << ' ';

                }
            }

            cout << '\n';
        }
    }

    return 0;
}
