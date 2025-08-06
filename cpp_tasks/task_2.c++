#include <iostream>
using namespace std;
int min(int nums[4]){
    if (nums[0]<= nums[2] && nums[0] <= nums[3]){
        return 0;
    } 
    else if (nums[2] <= nums[0] && nums[2] <= nums[3]){
        return 2;
    }
        else if (nums[3] <= nums[0] && nums[3] <= nums[2]){
            return 3;
        }
        return 0;
    }
  
int main() {
  int num[4];
  int res;
  int sol;
  for(int i = 0; i < 4; i++) {
    cin >> num[i];
  }
  res = min(num);
  if (res == 0){
    sol = 256*num[res];
  }
  else {
    int reminder = num[0]-num[res];
    if (reminder < num[1]){
     sol = 256*num[res] + reminder*32;
    }
    else{
       sol = 256*num[res] + num[1]*32;
    }
    
  }
    cout << sol << endl;
    return 0;
}