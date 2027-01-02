#include <iostream>
#include <vector>

using namespace std;

void sumAndAvg(vector<int>);
void numbersUntillZero(vector<int>);
int countFreq(int, vector<int>);

int main() {
  vector<int> a = {1, 2, 2, 4, 5, 3, 0, 3, 9, 3};

  numbersUntillZero(a);

  // cout << countFreq(element, a);
  // sumAndAvg(a);
}

void numbersUntillZero(vector<int> a) {
  for (int i = 0; i < a.size(); i++) {
    if (a[i] == 0)
      break;
    cout << a[i] << " ";
  }
}

int countFreq(int a, vector<int> b) {
  int count = 0;
  for (int i = 0; i < b.size(); i++) {
    if (b[i] == a) {
      count++;
    }
  }
  return count;
}

void sumAndAvg(vector<int> input) {
  float sum = 0;
  for (int i = 0; i < input.size(); i++)
    sum += input[i];

  cout << "Sum : " << sum << endl;
  cout << "Average " << sum / input.size();
}
