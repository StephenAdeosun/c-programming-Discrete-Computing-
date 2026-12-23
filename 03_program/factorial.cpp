// Calculates and prints the factorial of an entered integer.
#include <iostream>
using namespace std;

void factorial(int n) {
    int fact = 1;
    for (int i = 1; i <= n; i++) {
        fact *= i;
    }
    cout << "Factorial of " << n << " is " << fact << endl;
}

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;
    factorial(num);
    return 0;
}