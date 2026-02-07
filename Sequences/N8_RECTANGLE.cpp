// This Program will Calculate and Display the Area and Perimeter of a Rectangle.

#include <iostream>
using namespace std;

void RectanglesAreaPerimeter() {
    long Length, Width, Area, Perimeter;
    cout << " 8. This Program will Calculate and Display the Area and Perimeter of a Rectangle!" << endl << endl;
    cout << " Enter the Length of the Rectangle: ";
    cin >> Length;
    cout << " Enter the Width  of the Rectangle: ";
    cin >> Width;

    Area = Length * Width;
    Perimeter = 2 * (Length + Width);

    cout << endl;
    cout << " Area       :  " << Area << endl;
    cout << " Perimater  :  " << Perimeter << endl;
    cout << endl;
}