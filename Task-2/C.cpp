#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    int x;
    cin>>x;
    string n;
   
for (int i=0;i<x;i++){
     cin >> n;
    if(n.length()<=10){
        cout<<n<<endl;
    }
    else{
        cout<<n[0]<<n.length()-2<<n[n.length()-1]<<endl;
    }
}

    return 0;
}
