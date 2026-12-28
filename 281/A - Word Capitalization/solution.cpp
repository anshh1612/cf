#include <iostream>
#include <string>
#include <cctype>
using namespace std;
 
int main() {
    string n;
    cin >> n;
    
    n[0] = toupper(n[0]);
    
    cout << n << endl;
    return 0;
}