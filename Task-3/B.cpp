
#include <iostream>
using namespace std;

void solve(int n, int k, int r[]) {
    for (int i = 2; i <= 2*n && k > 0; i += 2) {
        if (r[i] > r[i-1] + 1 && r[i] > r[i+1] + 1) {
            r[i]--;
            k--;
        }
    }
}

int main() {
    int n, k;
    cin >> n >> k;

    int r[205];

    for (int i = 1; i <= 2*n+1; i++)
        cin >> r[i];

    solve(n, k, r);

    for (int i = 1; i <= 2*n+1; i++)
        cout << r[i] << " ";

    return 0;
}
