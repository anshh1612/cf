#include <iostream>
#include <string>
using namespace std;
 
int main() {
    int n, c = 0;
    string a;
    cin >> n >> a;
 
    for (int i = 0; i < n - 1; i++) {
        if (a[i] == a[i + 1]) {
            c++;
        }
    }
 
    cout << c << endl;
    return 0;
}