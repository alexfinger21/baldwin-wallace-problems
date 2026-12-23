#include <bits/stdc++.h>

using ll=long long;
using namespace std;

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;

    while (t--) {
        ll n, x;
        cin >> n >> x;

        vector<ll> res(n);
        vector<ll> no_x(n);

        ll mx = 0;
        ll mx_2 = 0;

        ll a;
        bool flipped = false;
        for (ll i = 0; i<n; ++i) {
            cin >> a;

            ll old_mx = mx;
            mx = max(mx, max(a, x));
            mx_2 = max(mx_2, a);



            if (i) {
                no_x[i] = no_x[i-1] + mx_2;
                if (!flipped) {
                    if (x != mx) {
                        if (res[i-1] + mx < no_x[i] + mx) {
                            flipped = true;
                            res[i] = no_x[i] + mx;
                        } else {
                            res[i] = res[i-1] + mx;
                        }
                    } else {
                        res[i] = res[i-1] + mx;
                    }
                } else {
                    if (old_mx < mx) {
                        res[i] = res[i-1] - old_mx + 2 * mx;
                    } else {
                        res[i] = res[i-1] + mx;
                    }
                }
            } else {
                res[i] = mx * 2;
                no_x[i] = mx_2;
            }
        }

        for (auto l : res) {
            cout << l << ' ';
        }

        cout << '\n';
    }

    return 0;
}
