#include <cmath>
#include <iostream>

using namespace std;

int main() {
  int choice;
  cout << "--- Area/Volume Calculator ---" << endl;
  cout << "1. Area of Circle" << endl;
  cout << "2. Area of Rectangle" << endl;
  cout << "3. Area of Triangle" << endl;
  cout << "4. Volume of Sphere" << endl;
  cout << "5. Volume of Cylinder" << endl;
  cout << "Enter your choice: ";
  cin >> choice;

  switch (choice) {
  case 1: {
    double r;
    cout << "Enter radius: ";
    cin >> r;
    cout << "Area of Circle: " << 3.14159 * r * r << endl;
    break;
  }
  case 2: {
    double l, w;
    cout << "Enter length and width: ";
    cin >> l >> w;
    cout << "Area of Rectangle: " << l * w << endl;
    break;
  }
  case 3: {
    double b, h;
    cout << "Enter base and height: ";
    cin >> b >> h;
    cout << "Area of Triangle: " << 0.5 * b * h << endl;
    break;
  }
  case 4: {
    double r;
    cout << "Enter radius: ";
    cin >> r;
    cout << "Volume of Sphere: " << (4.0 / 3.0) * 3.14159 * pow(r, 3.0) << endl;
    break;
  }
  case 5: {
    double r, h;
    cout << "Enter radius and height: ";
    cin >> r >> h;
    cout << "Volume of Cylinder: " << 3.14159 * r * r * h << endl;
    break;
  }
  default:
    cout << "Invalid choice" << endl;
  }
  return 0;
}
