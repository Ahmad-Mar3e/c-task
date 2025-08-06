#include <iostream>
using namespace std;

int main() {
  int num;
  float calc= 0;
  float percent ;
  cin >> num;
  for(int i = 0; i<num; i++){
  cin >> percent;
  calc = calc + percent/100;
  }
  cout << calc/num * 100 << endl;
  return 0;
}
