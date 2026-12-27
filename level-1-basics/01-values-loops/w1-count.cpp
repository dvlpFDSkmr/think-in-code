#include <iostream>
using namespace std;

void printoneToTen(int num) {
  for (int i = 1; i <= num; i++) {
    cout << i << " ";
  }
}

int addOneToN(int num) { return (num * (num + 1)) / 2; }

int addEven(int num) {
  int sum = 0;
  for (int i = 0; i < num; i++) {
    if (i % 2 == 0) {
      sum += i;
    }
  }
  return sum;
}

int countDigits(int num) {
  int digitCount = 0;
  while (num > 0) {
    num /= 10;
    digitCount++;
  }
  return digitCount;
}

void printTriangle(int num){
  for(int rows = 0; rows <=num; rows++){
    for(int column = 0; column <=rows; column++){
      cout << "*";
    }
    cout << endl;
  }
}

int main() {
  // print 1 to 10, then 10 to 1
  // printoneToTen(10);
  // cout << addOneToN(10);
  // cout << addEven(10);
  // cout << countDigits(10);
  printTriangle(5);

  return 0;
}
