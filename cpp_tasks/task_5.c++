#include <iostream>
using namespace std;
int main(){
    int begin;
    int end;
    cin >> begin >> end;
    int a;
    int b;
    cin >> a >> b;
    int apple;
    int orange;
    cin >> apple >> orange;
    int apple_position[apple];
    int orange_position[orange];
    int apple_num = 0;
    int orange_num = 0;
    for(int i = 0; i < apple; i++) {
        cin >> apple_position[i];
        apple_position[i] += a;
        if(apple_position[i] >= begin && apple_position[i] <= end) {
            apple_num++;
        }
    }
    for(int i = 0; i < orange; i++) {
        cin >> orange_position[i];
         orange_position[i] += b;
         if(orange_position[i] >= begin && orange_position[i] <= end) {
            orange_num++;

    }
    
}
    cout << apple_num << endl;
    cout << orange_num << endl;
    return 0;
}