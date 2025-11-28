#include <iostream>
using namespace std;

int main() {

    cout << "Multiplication Table (1 to 5):" << endl;
    cout << "-------------------------------" << endl;

    for (int i = 1; i <= 5; i++) {          // Rows
        for (int j = 1; j <= 5; j++) {      // Columns
            cout << i * j << " ";
        }
        cout << endl;
    }

    return 0;
}
