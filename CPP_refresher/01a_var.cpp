// Values, loops and tracing by hand
#include "math.h"
#include <iostream>
using namespace std;

bool evenOdd(int value);
int bigOfThree(int a, int b, int c);
int digitRev(int digit);
bool leapYear(int Year);
void table(int num);
void nFibonacci(int num);
bool isArmstrong(int num);
void floydTriangle(int num);
int basicCalculator(int a, int ops, int b);

int main() {
  int a, b;
  char ops;
  cout << "Enter in format (a ops b)  = ";
  cin >> a >> ops >> b;

  cout << "Result = " << basicCalculator(a, ops, b);

  // floydTriangle(value);
  // cout << "is armstrong" << isArmstrong(value);
  // nFibonacci(value);
  // table(value);
  // cout << "is leap : " << leapYear(value);
  // cout << "Reversed digit : " << digitRev(value);
  // cout << bigOfThree(val1, val2, val3);
  // cout << "Even :" << evenOdd(value);
}

int basicCalculator(int a, int ops, int b) {
  switch (ops) {
  case '+':
    return a + b;

  case '-':
    return a - b;

  case '*':
    return a * b;

  case '/':
    return a / b;

  case '%':
    return a % b;

  default:
    return -1;
  }
}

void floydTriangle(int row) {
  int val = 1;
  for (int i = 1; i <= row; i++) {
    for (int j = 1; j <= i; j++) {
      cout << val++ << " ";
    }
    cout << endl;
  }
}

bool isArmstrong(int num) {
  // sum of cubes of its own digits
  // extract digits, cube and sum then compare
  int sum = 0, digit = num, rem;
  while (digit > 0) {
    rem = digit % 10;
    sum = sum + pow(rem, 3);
    digit /= 10;
  }
  if (sum == num)
    return true;
  else
    return false;
}

void nFibonacci(int num) {
  int first = 0, second = 1, next = 0;
  cout << first << ", " << second << ", ";
  for (int i = 3; i <= num; i++) {
    next = first + second;
    cout << next << ", ";
    first = second;
    second = next;
  }
}

void table(int num) {
  for (int i = 1; i <= 10; i++) {
    cout << num << " X " << i << " = " << i * num << endl;
  }
}

bool leapYear(int year) {
  if (year % 400 == 0 or (year % 100 != 0 and year % 4 == 0)) {
    return true;
  } else {
    return false;
  }
}

int digitRev(int digit) {
  int rev = 0, rem;
  while (digit > 0) {
    rem = digit % 10;
    rev = rem + 10 * rev;
    digit = digit / 10;
    // cout << rev << endl;
  }
  return rev;
}

int bigOfThree(int a, int b, int c) {
  int big = a > b && a > c ? a : (b > c ? b : c);
  return big;
}

bool evenOdd(int value) {
  if (value % 2 == 0) {
    return true;
  } else
    return false;
}
