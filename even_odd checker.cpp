#include <iostream>
using namespace std;

int main() { 
  int number;

  cout << "Enter a number: ";
  cin >> number;

  if (number % 2 == 0) {
    cout << "The number is EVEN." << endl;
  }else {
    cout << "The number is ODD." << endl;
  }

return 0;
}
