// This Program will Print the User Input Name Five Times.

#include <iostream>
#include <string>
#include <limits>
using namespace std;

void PrintName() {
	string Names;
	cout << " 1. This Program will Print your Last Name Five Times!" << endl << endl;
	cout << " Enter your Name: ";
	cin.ignore(numeric_limits<streamsize>::max(), '\n');
	getline(cin, Names);

	cout << endl;
	cout << " " << Names << endl;
	cout << " " << Names << endl;
	cout << " " << Names << endl;
	cout << " " << Names << endl;
	cout << " " << Names << endl;
	cout << endl;
}