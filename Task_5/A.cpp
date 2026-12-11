#include <bits/stdc++.h>
using namespace std;
#include<string>
int main() {
    string n;
    cin>>n;
    int count,max;
    count =1;
    max=1;
    for (int i=1 ;i<n.length();i++ ){
        if (n[i]==n[i-1]){
            count ++;
        }
        else {
            count =1;
        }
        if (max<count){
          max = count  ;        }
    }
    cout<<max;

    return 0;
}
