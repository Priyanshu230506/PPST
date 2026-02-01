#include <cmath>
#include <iostream>

using namespace std;

int main() {
  double principal, rate, time;

  cout << "Enter Principal amount: ";
  cin >> principal;
  cout << "Enter Annual Interest Rate (in %): ";
  cin >> rate;
  cout << "Enter Time (in years): ";
  cin >> time;

  // Formula: A = P(1 + R/100)^T
  double amount = principal * pow(1.0 + rate / 100.0, time);
  double ci = amount - principal;

  cout << "Compound Interest: " << ci << endl;
  cout << "Total Amount: " << amount << endl;

  return 0;
}
