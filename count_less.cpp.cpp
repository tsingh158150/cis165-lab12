/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    const int SIZE = 10;
    const int MIN_VALUE = 1;
    const int MAX_VALUE = 150;
    int values[SIZE];
    int target;
    int count = 0;

    srand(static_cast<unsigned int>(time(nullptr)));

    for (int i = 0; i < SIZE; i++) {
        values[i] = rand() % (MAX_VALUE - MIN_VALUE + 1) + MIN_VALUE;
    }

    cout << "Enter an integer target: ";
    cin >> target;

    for (int i = 0; i < SIZE; i++) {
        if (values[i] < target) {
            count++;
        }
    }

    cout << "Array values: ";
    for (int i = 0; i < SIZE; i++) {
        cout << values[i] << " ";
    }
    cout << endl;

    cout << "Target: " << target << endl;
    cout << "Count of values less than target: " << count << endl;

    return 0;
}
