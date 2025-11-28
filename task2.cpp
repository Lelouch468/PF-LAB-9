#include <iostream>

using namespace std;

int main() {
    int number;
    int sum = 0;

    cout << "The program will run as long as the total sum is <= 100." << endl;

    
    while (sum <= 100) {
        cout << "Enter an integer: ";
        cin >> number;

        
        sum = sum + number;

        cout << "Current Total Sum: " << sum << endl;
    }

    return 0;
}