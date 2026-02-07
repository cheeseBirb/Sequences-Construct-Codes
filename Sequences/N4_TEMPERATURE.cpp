// This Program will Convert User Input Temperature (Celsius) to Fahrenheit and Kelvin.

#include <iostream>
using namespace std;

void TemperatureConversion() {
	double Celsius, Fahrenheit, Kelvin;
	cout << " 4. This Program will Convert your Entered Temperature in Celsius into Fahrenheit and Kelvin!" << endl << endl;
	cout << " Enter the Temperature in Celsius: ";
	cin >> Celsius;

	Fahrenheit = (Celsius * 9 / 5) + 32;
	Kelvin = Celsius + 273.15;

	cout << endl;
	cout << " Converted Temperature --------------------" << endl;
	cout << "  Fahrenheit  :  " << Fahrenheit << endl;
	cout << "  Kelvin      :  " << Kelvin << endl;
	cout << endl;
}