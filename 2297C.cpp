#include <bits/stdc++.h>

using ll=long long;
using namespace std;

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;

    while (t--) {
        ll n;
        cin >> n;

        --n;

        if (n == 0) {
            cout << "1\n";
            continue;
        } else if (n == 1 ) {
            cout << "2\n";
            continue;
        } else if (n == 3) {
            cout << "1\n";
            continue;
        }

        ll xor_res = 0;

        ll k = 0;

        while ((1 << k) <= n) {
            ++k;
        }

        --k;


        if (((n+1) & 3) == 3) {
            cout << "0\n";
        } else if ((n & 3) == 3) {
            cout << "1\n";
        } else {
            cout << "2\n";
        }
    }

    return 0;
}
