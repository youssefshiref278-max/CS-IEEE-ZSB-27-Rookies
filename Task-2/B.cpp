#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {

    string n;
    cin >> n;

    int i = n.length();

    bool change = true;

    for (int x = 1; x < i; x++) {
 if (islower(n[x])) {
  change = false;
}
 }

 if (change) {
 if (islower(n[0])) {
    n[0] = toupper(n[0]);
   }
   else {
    n[0] = tolower(n[0]);
     }

    for (int x = 1; x < i; x++) {
            if (islower(n[x])) {
    n[x] = toupper(n[x]);
            }
            else {
  n[x] = tolower(n[x]);
            }
 }
    }

    cout << n;

    return 0;
}
