#include <iostream>
#include <string>
#include <cctype>
#include <algorithm>
#include <cstdlib>
#include <ctime>
using namespace std;
void att(int a, int b) {
    if (a < b) {
        for (int i = 0; i < b; i++) {
            cout << a;
        }
    }
    else {
        for (int i = 0; i < a; i++) {
            cout << b;
        }
    }
}

int main() {
    int a, b;
    cin >> a >> b;

    att(a, b);

    return 0;
}


