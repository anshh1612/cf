#include<iostream>
using namespace std;
 
int main(){
    int n ;
    cin >> n;
    int x=0;
    for (int i = 0 ; i < n ; i ++){
        string sta;
        cin>>sta;
        if(sta=="++X"||sta=="X++")x++;
        else x--;
    }
    cout<<x;
    return 0;
}