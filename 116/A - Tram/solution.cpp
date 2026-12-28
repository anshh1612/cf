#include<iostream>
#include<algorithm>
using namespace std;
 
int main(){
    int a = 0, b = 0;
    int n;
    cin >> n;
 
    for(int i = 0; i < n; i++){
        int p, q;
        cin >> p >> q;
        a -= p;
        a += q;
        b = max(a, b);
    }
    cout << b;
    return 0;
}