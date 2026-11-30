#include <iostream>
#include <string>
#include <cctype>
#include <algorithm>
using namespace std;
int main() {
int c;
cin>>c;
for(int x=0;x<c;x++){
    int i;
    cin>>i;
    string w;
    cin>>w;
    string t;
    cin>>t;
    sort(w.begin(), w.end());
    sort(t.begin(), t.end());
    if (w==t){
        cout<<"YES"<<endl;
    }
    else
    cout<<"NO"<<endl;

}


    return 0;
}
