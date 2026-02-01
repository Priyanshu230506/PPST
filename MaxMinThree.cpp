#include <iostream>
using namespace std;

int main() {
  double n1, n2, n3;
  cout << "Enter three numbers: ";
  cin >> n1 >> n2 >> n3;

  double maxVal = n1;
  if (n2 > maxVal)
    maxVal = n2;
  if (n3 > maxVal)
    maxVal = n3;

  double minVal = n1;
  if (n2 < minVal)
    minVal = n2;
  if (n3 < minVal)
    minVal = n3;

  cout << "Maximum: " << maxVal << endl;
  cout << "Minimum: " << minVal << endl;

  return 0;
}
