// This Program will Calculate and Display the Area and Circumference of a Circle.

#include <iostream>
using namespace std;

void CirclesAreaCircumference() {
    const double PIE = 3.1416;
    double Diameter, Radius, Area, Circumference;
    cout << " 9. This Program will Calculate and Display the Area and Circumference of the Circle!" << endl << endl;
    cout << " Enter the Diameter of the Circle: ";
    cin >> Diameter;

    Radius = Diameter / 2;
    Area = PIE * Radius * Radius;
    Circumference = PIE * Radius;

    cout << endl;
    cout << " Area           :  " << Area << endl;
    cout << " Circumference  :  " << Circumference << endl;
    cout << endl;
}