#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, x;
    cin >> n;

    for(int i = 0; i < n; i++) {
        int count = 0;
        cin >> x;

        for(int y = 1; y * y <= x; y++) {
            if(x % y == 0) {
                count++;

                if(y != x / y) {
                    count++;
                }
            }
        }

        cout << count << endl;
    }

    return 0;
}
