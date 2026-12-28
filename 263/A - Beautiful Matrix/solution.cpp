#include <iostream>
#include <cmath>
using namespace std;
int main(){
    for(int i = 0 ; i < 5 ; i++){
        for(int j = 0 ; j<5 ; j++){
            int t ;
            cin >> t;
            if(t==1){
                int r = abs(i-2);
                int c = abs(j-2);
                cout<<r+c;
            }
        }
    }
    return 0;
}