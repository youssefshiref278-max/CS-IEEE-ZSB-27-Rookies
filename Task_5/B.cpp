
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    long long sum = 1LL * n * (n + 1) / 2;
    long long h_sum = sum / 2;

    if (sum % 2 != 0) {
        cout << "NO";
    }
    else {
        cout << "YES" << endl;

        vector<int> v1, v2;
        int i = n;

        while (i > 0) {
            if (h_sum >= i) {
                v1.push_back(i);
                h_sum -= i;
            }
            else {
                v2.push_back(i);
            }
            i--;
        }

        cout << v1.size() << endl;
        for (int x : v1) {
            cout << x << " ";
        }

        cout << endl << v2.size() << endl;

        for (int x : v2) {
            cout << x << " ";
        }
    }

    return 0;
}
