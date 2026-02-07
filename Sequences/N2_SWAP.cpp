// This Program will Swap the Two Numbers from User Input.

#include <iostream>
using namespace std;

void SwapNumbers() {
	int Num1, Num2, Temp;
	cout << " 2. This Program will Swap your Two Entered Numbers!" << endl << endl;
	cout << " Enter a Number for A: ";
	cin >> Num1;
	cout << " Enter a Number for B: ";
	cin >> Num2;

	Temp = Num1;
	Num1 = Num2;
	Num2 = Temp;

	cout << endl;
	cout << " Swapped Numbers:" << endl;
	cout << " A value: " << Num1 << endl;
	cout << " B value: " << Num2 << endl;
	cout << endl;
}