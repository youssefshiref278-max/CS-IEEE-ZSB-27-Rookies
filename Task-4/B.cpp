
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int a = 0, b = 0, c = 0;

        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                a = i;
                break;
            }
        }

        if (a == 0) {
            cout << "NO\n";
            continue;
        }

        int x = n / a;

        for (int i = 2; i * i <= x; i++) {
            if (x % i == 0 && i != a && x / i != a) {
                b = i;
                c = x / i;
                break;
            }
        }

        if (b != 0 && b != c) {
            cout << "YES\n";
            cout << a << " " << b << " " << c << "\n";
        }
        else {
            cout << "NO\n";
        }
    }

    return 0;
}
