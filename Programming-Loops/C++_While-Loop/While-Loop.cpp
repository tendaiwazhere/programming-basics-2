#include <iostream>
using namespace std;

int main() {
    int grade;

    cout << "Enter a score ";
    cin >> grade;

    while (grade >= 0) {    // if number less that zero will end program.
        if (grade >= 90) {
            cout << "A" << endl;
        }
        else if (grade >= 80) {
            cout << "B" << endl;
        }
        else if (grade >= 70) {
            cout << "C" << endl;
        }
        else if (grade >= 60) {
            cout << "D" << endl;
        }
        else {
            cout << "Failed" << endl;
        }

        cout << "Enter another score or negative number to kill program ";
        cin >> grade;
    }


    return 0;
}
