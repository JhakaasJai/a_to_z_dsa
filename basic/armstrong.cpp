#include <cstdint>
#include <iostream>
#include <cmath>
using namespace std;

class Solution {
public:
  unsigned short digitCount(int n){
      unsigned short count=0;
      if(n<0) n=-n;
      while(n){
        n/=10;
        count++;
      }

      return count;
  }
  bool isArmstrong(int &num){
      unsigned short dCount=digitCount(num);
      int cnum=num;
      int sum=0;
      while(cnum){
        uint8_t temp=cnum%10;
        sum+=pow(temp,dCount);
        cnum/=10;
      }
      return num==sum;
  }
};

int main() {
  Solution sol;
  int num;
  cout << "Enter a number: ";
  cin >> num;
  if (sol.isArmstrong(num)) {
    cout << num << " is an Armstrong number." << endl;
  } else {
    cout << num << " is not an Armstrong number." << endl;
  }
  return 0;
}

