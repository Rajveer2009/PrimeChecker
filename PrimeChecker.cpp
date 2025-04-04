#include <iostream>

using namespace std;

bool isPrime(int n) {
  if (n == 0 | n == 1) {
    return false;
  }

  for (size_t i = 2; i * i <= n; i++) {
    if (n % i == 0) {
      return false;
    }
  }
  return true;
}

int main() {
  int number(0);

  cout << "> ";
  cin >> number;
  cout << (isPrime(number) ? "Prime" : "Not Prime") << endl;

  return 0;
}
