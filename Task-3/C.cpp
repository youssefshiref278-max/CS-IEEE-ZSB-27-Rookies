#include <iostream>
#include <string>
#include <cctype>
#include <algorithm>
#include <cstdlib>
#include <ctime>
#include <iomanip>
using namespace std;
void pou(int x,float y){
    if(x % 5==0 && y >= x + 0.50){
        y=y-(x+.5);
         cout << fixed << setprecision(2) << y;
    }
    else
     cout << fixed << setprecision(2) << y;
}
int main() {
    int x;
    float y;
    cin>>x>>y;
    pou(x,y);

    return 0;
}

