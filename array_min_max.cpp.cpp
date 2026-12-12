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
    const int ARRAY_SIZE = 5;
    const int MIN_VALUE = 1;
    const int MAX_VALUE = 20;
    int values[ARRAY_SIZE];
    int smallest;
    int largest;

    srand(static_cast<unsigned int>(time(nullptr)));

    for (int i = 0; i < ARRAY_SIZE; i++) {
        values[i] = rand() % (MAX_VALUE - MIN_VALUE + 1) + MIN_VALUE;
    }

    smallest = values[0];
    largest = values[0];

    for (int i = 1; i < ARRAY_SIZE; i++) {
        if (values[i] < smallest) {
            smallest = values[i];
        }
        if (values[i] > largest) {
            largest = values[i];
        }
    }

    cout << "Array values: ";
    for (int i = 0; i < ARRAY_SIZE; i++) {
        cout << values[i] << " ";
    }
    cout << endl;

    cout << "Smallest value: " << smallest << endl;
    cout << "Largest value: " << largest << endl;

    return 0;
}
