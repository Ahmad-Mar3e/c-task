#include <iostream>
using namespace std;
int gcd(int x){
    for(int i = x ; i> 0 ; i--){
        if(i == 1){
            return 1;
        }
        else if (i%2 == 0 ){
            return i/2;
        }
}
return 0 ;
}

int main() {
    int iter;
    cin >> iter;
    int list[iter];
    for(int i = 0; i < iter; i++) {
        cin >> list[i];}

    for (int j = 0 ; j <iter ; j++) {
       cout << gcd(list[j]) << endl;

    }  
}