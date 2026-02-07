// This Program will Calculate the your Semester Genaral Average.

#include <iostream>
using namespace std;

void GeneralAverage() {
	double Prelim, Midterm, Finals, Average;
	cout << " 6. This Program will Calculate your Semester General Average!" << endl << endl;
	cout << " Enter your Prelim Grade: ";
	cin >> Prelim;
	cout << " Enter your Midterm Grade: ";
	cin >> Midterm;
	cout << " Enter your Finals Grade: ";
	cin >> Finals;

	Average = (Prelim + Midterm + Finals) / 3;

	cout << endl;
	cout << " General Average  :  " << Average << endl;
	cout << endl;
}