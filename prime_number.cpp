#include <cmath>
#include <iostream>

/**
 * Determines whether a given integer is a prime number.
 * A prime number is a natural number greater than 1 that has no positive
 * divisors other than 1 and itself.
 */
bool isPrime(int n) {
  if (n <= 1) {
    return false;
  }
  if (n == 2) {
    return true;
  }
  if (n % 2 == 0) {
    return false;
  }

  int limit = static_cast<int>(std::sqrt(n));
  for (int i = 3; i <= limit; i += 2) {
    if (n % i == 0) {
      return false;
    }
  }
  return true;
}

int main() {
  int number;
  std::cout << "Enter an integer: ";
  if (!(std::cin >> number)) {
    std::cerr << "Invalid input. Please enter a valid integer." << std::endl;
    return 1;
  }

  if (isPrime(number)) {
    std::cout << number << " is a prime number." << std::endl;
  } else {
    std::cout << number << " is not a prime number." << std::endl;
  }

  return 0;
}
