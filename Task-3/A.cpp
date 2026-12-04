#include <iostream>
using namespace std;

void att(int x, int y) {
    int count = 0;

    while (y > 0) {
        y = y - x;
        count++;
    }

    cout << count;
}
int main() {
    int x, y;
    cin >> x >> y;

    att(y, x);

    return 0;
}

