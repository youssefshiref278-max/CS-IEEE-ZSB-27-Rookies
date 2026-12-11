

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, x;
    cin >> x;
    cin >> n;

    vector<int> vec(n + 1);

    for (int i = 1; i <= n; i++) {
        cin >> vec[i];
    }

    vector<bool> t_f_vec(n + 1, false);

    int c;
    cin >> c;

    int t;
    while (c--) {
        cin >> t;

        if (t_f_vec[t] == false) {
            x += vec[t];
            t_f_vec[t] = true;
        }
        else {
            x -= vec[t];
            t_f_vec[t] = false;
        }

        cout << x << endl;
    }

    return 0;
}
