#include <bits/stdc++.h>

using ll=long long;
using namespace std;

vector<vector<int>> c;

vector<int> sort_string_cyclic_shifts(string s) {
    int n = s.size();
    int log_of_n = 0;

    while ((1 << log_of_n) < n) {
        ++log_of_n;
    }

    vector<int> p(n);
    c = vector<vector<int>>(log_of_n + 1, vector<int>(n));

    vector<int> cnt(256);

    // count sort the first characters
   
    for (int i = 0; i<n; ++i) {
        ++cnt[s[i]];
    }

    for (int i = 1; i<cnt.size(); ++i) {
        cnt[i] += cnt[i-1];
    }

    for (int i = 0; i<n; ++i) {
        p[--cnt[s[i]]] = i;
    }

    int rank = 0;
    c[0][p[0]] = rank;

    for (int i = 1; i<n; ++i) {
        if (s[p[i]] != s[p[i-1]]) {
            ++rank;
        }

        c[0][p[i]] = rank;
    }

    // sort by cyclic shifts

    vector<int> left_p(n), new_c(n);

    for (int h = 0; (1 << h) < n; ++h) {

        for (int i = 0; i<n; ++i) {
            left_p[i] = (p[i] - (1 << h) + n) % n;
            // cout << right_p[i] << endl;
        }

        fill(cnt.begin(), cnt.begin() + rank + 1, 0);

        for (int i = 0; i<n; ++i) {
            ++cnt[c[h][p[i]]];
        }

        for (int i = 1; i<=rank; ++i) {
            cnt[i] += cnt[i-1];
        }

        for (int i = n-1; i>=0; --i) {
            p[--cnt[c[h][left_p[i]]]] = left_p[i];
        }

        rank = 0;

        for (int i = 1; i<n; ++i) {
            int c0 = c[h][p[i - 1]], c0_second = c[h][(p[i - 1] + (1 << h)) % n];
            int c1 = c[h][p[i]], c1_second = c[h][(p[i] + (1 << h)) % n];

            if (c0 != c1 || c0_second != c1_second) {
                ++rank;
            }

            c[h+1][p[i]] = rank;

        }
    }

    return p;
}

short compare_substrings(int i, int j, int l) {
    if (!c.size()) {
        return 0;
    }

    int log_of_l = 0;

    while ((1 << log_of_l) <= l) {
        ++log_of_l;
    }

    --log_of_l;


    pair<int, int> p1 = {c[log_of_l][i], c[log_of_l][i + l - (1 << log_of_l)]};
    pair<int, int> p2 = {c[log_of_l][j], c[log_of_l][j + l - (1 << log_of_l)]};

    return p1 == p2 ? 0 : p1 > p2 ? 1 : -1;
}

int32_t main() {
    int t;
    cin >> t;

    while (t--) {
        string s;

        cin >> s;

        vector<int> str_shifts = sort_string_cyclic_shifts(s);

        cout << s.size() << endl;
        
        for (int x : str_shifts) {
            cout << x << ", ";
        }

        cout << endl;

        int l, i, j;

        cout << "string len: ";
        cin >> l;
        
        cout << "string 1 start: ";
        cin >> i;

        cout << "string 2 start: ";
        cin >> j;

        cout << compare_substrings(i, j, l);
    }

    return 0;
}
