// This Program will Print the Basic Arithmetic Operations to the Two User Input.

#include <iostream>
using namespace std;

void ArithmeticOperations() {
	int Num1, Num2, Sum, Difference, Product, Quotient, Modulo;
	cout << " 3. This Program will Print the All Arithmetic Operations of your Entered Numbers!" << endl << endl;
	cout << " Enter the First Number: ";
	cin >> Num1;
	cout << " Enter the Second Number: ";
	cin >> Num2;

	Sum = Num1 + Num2;
	Difference = Num1 - Num2;
	Product = Num1 * Num2;
	Quotient = Num1 / Num2;
	Modulo = Num1 % Num2;

	cout << endl;
	cout << " C++ Basic Arithmetic --------------------" << endl;
	cout << "  Sum         :  " << Sum << endl;
	cout << "  Difference  :  " << Difference << endl;
	cout << "  Product     :  " << Product << endl;
	cout << "  Quotient    :  " << Quotient << endl;
	cout << "  Modulus     :  " << Modulo << endl;
	cout << endl;
}