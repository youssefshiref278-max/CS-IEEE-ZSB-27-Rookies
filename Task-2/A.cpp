#include <iostream>
#include <string>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        string s;
        cin >> s;

        bool visited[26] = {};
        int count = 0;

        for (int i = 0; i < n; i++) {
            int index = s[i] - 'A';

            count++;

            if (visited[index] == false) {
               count++;
                visited[index] = true;
            }
        }

        cout << count << endl;
    }

    return 0;
}
