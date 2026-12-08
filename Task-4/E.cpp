#include <bits/stdc++.h>
using namespace std;

int main() {
    int x, n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> x;

        if (x % 2 == 0) {
            cout << (x / 4) + 1 << endl;
        }
        else {
            cout << 0 << endl;
        }
    }

    return 0;
}
