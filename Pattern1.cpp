#include <iostream>
using namespace std;

int main() {
    int n = 5;   // number of rows
    int i = 1;

    while (i <= n) {

        // Print spaces
        int space = 1;
        while (space <= n - i) {
            cout << " ";
            space++;
        }

        // Print stars
        int star = 1;
        while (star <= (2 * i - 1)) {
            cout << "*";
            star++;
        }

        cout << endl;
        i++;
    }

    return 0;
}
