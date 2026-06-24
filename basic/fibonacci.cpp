#include <iostream>
using namespace std;

class Solution {
public:
  int fib(int n) {
    int a=0, b=1;
    if(n==0){
      return 0;
    }
    if(n==1 && n==2){
      return 1;
    }
    for(int i=2; i<n; i++){
#include <vector>
      int temp=a;
      a=b;
      b=temp+b;
    }
    return b;
  }
};

int main() {
  Solution sol;
  int n;
  cout << "Enter n: ";
  cin >> n;
  cout << "Fibonacci number at position " << n << " is " << sol.fib(n) << endl;
  return 0;
}
