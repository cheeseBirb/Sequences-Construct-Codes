// This Program will Calculate and Display the Area and Perimeter of a Triangle.

#include <iostream>
using namespace std;

void TrianglesAreaPerimeter() {
    double Area, Perimeter, Base, Height, Side1, Side2, Side3;
    cout << " 10. This Program will Calculate and Display the Area and Perimeter of the Triangle!" << endl << endl;
    cout << " Enter the Base of the Triangle: ";
    cin >> Base;
    cout << " Enter the Height of the Triangle: ";
    cin >> Height;
    cout << " Enter the First Side of the Triangle: ";
    cin >> Side1;
    cout << " Enter the Second Side of the Triangle: ";
    cin >> Side2;
    cout << " Enter the Third Side of the Triangle: ";
    cin >> Side3;

    Area = 0.5 * Base * Height;
    Perimeter = Side1 + Side2 + Side3;

    cout << endl;
    cout << " Area       :  " << Area << endl;
    cout << " Perimeter  :  " << Perimeter << endl;
    cout << endl;
}