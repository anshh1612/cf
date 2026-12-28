#include <iostream>
using namespace std;
 
int main() {
    int n;
    cin >> n;
    string a[n];
    for (int i = 0; i < n; i++) cin >> a[i];
 
    for (int i = 0; i < n; i++) {
        if (a[i].length() > 10) {
            int l = a[i].length();
            cout << a[i][0] << l - 2 << a[i][l - 1] << endl;
        }
        else {
            cout << a[i] << endl;
        }
    }
    return 0;
}