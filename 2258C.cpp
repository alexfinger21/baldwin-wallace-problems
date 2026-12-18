#include <bits/stdc++.h>

using ll=long long;
using namespace std;

int32_t main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int m_d = 1;
        int m_node = 2;
        int m_node_2 = 1;

        for (int i = 2; i<=n; ++i) {
            int res = 1;

            while (res && m_d < n-1) {
                cout << "? 1 " << i << ' ' << (m_d + 1) << endl;

                cin >> res;

                if (res) {
                    ++m_d;
                    m_node = i;
                }
            }
        }

        for (int i = 2; i<=n; ++i) {
            if (i != m_node) {
                int res = 1;

                while (res && m_d < n-1) {
                    cout << "? " << m_node << ' ' << i << ' ' << (m_d + 1) << endl;

                    cin >> res;

                    if (res) {
                        ++m_d;
                        m_node_2 = i;
                    }
                }

            }
        }

        cout << "! " << m_node << ' ' << m_node_2 << ' ' << m_d << endl;
    }

    return 0;
}
