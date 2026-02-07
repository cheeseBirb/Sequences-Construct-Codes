// This Program will Calculate and Display the Square and Cube of User Input.

#include <iostream>
using namespace std;

void SquareCube() {
    long Number, Square, Cube;
    cout << " 7. This Program will Calculate and Display the Square and Cube of your Entered Number!" << endl << endl;
    cout << " Enter a number: ";
    cin >> Number;

    Square = Number * Number;
    Cube = Number * Number * Number;

    cout << endl;
    cout << " Square  :  " << Square << endl;
    cout << " Cube    :  " << Cube << endl;
    cout << endl;
}