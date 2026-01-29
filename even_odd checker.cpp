#include <iostream>
using namespace std;

int main() { 
  int number;

  cout << "Enter an integer number: ";

  if (!(cin >> number)) {
    cout << "Invalid input.Please enter an integer only." << endl;
    return 0;
  }

  if (number % 2 == 0) {
    cout << "The number is EVEN." << endl;
  }else {
    cout << "The number is ODD." << endl;
  }

return 0;
}
