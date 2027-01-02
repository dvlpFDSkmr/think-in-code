#include <iostream>
using namespace std;

int factorial(int num);
bool isPrime(int num);
int bigOfTwo(int a, int b);
int power(int num, int power);
int GCD_euclid(int num1, int num2);
void primesUptoN(int num);

int main() {
  int num;
  cout << "Enter the number :";
  cin >> num;

  primesUptoN(num);

  // cout << "GCD of two : " << GCD_euclid(num1, num2);
  // cout << "Power : " << power(num1, num2);
  // cout << "bigger : " << bigOfTwo(num1, num2);
  // cout << "isPrime : " << isPrime(num);
  // cout << "Factorial : " << factorial(num);
}

void primesUptoN(int n) {
  for (int i = 2; i <= n; i++) {
    bool isPrime = true;
    // prime check
    for (int j = 2; j <= i / 2; j++) {
      if (i % j == 0) {
        isPrime = false;
        break;
      }
    }
    if (isPrime)
      cout << i << " ";
  }
}

int GCD_euclid(int num1, int num2) {
  int rem = num1 > num2 ? num2 : num1;

  while (rem != 0) {
    rem = num1 % num2;
    num1 = num2;
    num2 = rem;
  }
  return num1;
}

int power(int num, int power) {
  int final = num;
  for (int i = 1; i < power; i++) {
    final = final * num;
  }
  return final;
}

int bigOfTwo(int a, int b) {
  int big = a > b ? a : b;
  return big;
}

bool isPrime(int num) {
  if (num % 2 == 0) {
    return false;
  } else {
    for (int i = 2; i <= num / 2; i++) {
      if (num % i == 0) {
        return false;
      }
    }
    return true;
  }
}

int factorial(int num) {
  if (num == 0 || num == 1) {
    return 1;
  } else {
    return num * factorial(num - 1);
  }
}
