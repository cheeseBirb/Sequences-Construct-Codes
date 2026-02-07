// This Program will Print the Salesman Information of User.

#include <iostream>
#include <string>
#include <limits>
using namespace std;

void Salesman() {
	string SalesName;
	long SalesNumber, UnitSold, UnitPrice, TotalSales;
	cout << " 5. This Program will Output your Salesman Information!" << endl << endl;
	cout << " Enter your Last Name: ";
	cin.ignore(numeric_limits<streamsize>::max(), '\n');
	getline(cin, SalesName);
	cout << " Enter your Number: ";
	cin >> SalesNumber;
	cout << " Enter your Unit Sold: ";
	cin >> UnitSold;
	cout << " Enter your Unit Price: ";
	cin >> UnitPrice;

	TotalSales = UnitSold * UnitPrice;

	cout << endl;
	cout << " INFO -------------------- " << endl;
	cout << "  Salesman Name    :  " << SalesName << endl;
	cout << "  Salesman Number  :  " << SalesNumber << endl;
	cout << "  Total Sales      :  " << TotalSales << endl;
	cout << endl;
}