#include<iostream>
using namespace std;
 
int main(){
    int n ;
    cin>>n;
    int count=0;
    for(int i = 0 ; i< n ; i++){
        int base = 0;
        for(int j = 0 ; j < 3 ; j++){
            int ch ;
            cin >> ch;
            if (ch==1)base++;
        }
        if(base>=2)count++;
    }
    cout<<count;
}