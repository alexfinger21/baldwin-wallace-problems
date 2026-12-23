#include <bits/stdc++.h>

using ll=long long;
using namespace std;

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;

    while (t--) {
        map<ll, ll> f1, f2;

        ll n1, n2;

        cin >> n1 >> n2;

        if (n1 == n2) {
            cout << "-1\n";
            continue;
        }

        for (int i = 2; i<=sqrt(n1) + 1; ++i) {

           while (n1 % i == 0) {
                ++f1[i];

                n1 /= i;
            }

            if (n1 == 1) {
                break;
            }
        }

        if (n1 != 1) {
            ++f1[n1];
        }

        for (int i = 2; i<=sqrt(n2) + 1; ++i) {

           while (n2 % i == 0) {
                ++f2[i];

                n2 /= i;
            }

            if (n2 == 1) {
                break;
            }
        }

        if (n2 != 1) {
            ++f2[n2];
        }

        auto it1 = f1.begin();
        auto it2 = f2.begin();

        ll res = 1e9 + 1;

        while (it1 != f1.end() && it2 != f2.end()) {
            // cout << it1->first << ' ' << it2->first << endl;
            if (it1->first != it2->first) {
                res = min(res, min(it1->first, it2->first));
                break;
            } else if (it1->second != it2->second) {
                res = min(res, (ll)pow(it1->first, (min(it1->second, it2->second) + 1)));
            }

            ++it1;
            ++it2;
        }

        if (it1 != f1.end()) {
            res = min(res, it1->first);
        } else if (it2 != f2.end()) {
            res = min(res, it2->first);
        }

        cout << res << '\n';
    }

    return 0;
}
