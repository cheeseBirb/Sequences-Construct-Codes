// This is the Main Menu for Sequnence Construct Projects.

#include <iostream>
#include <string>
using namespace std;

void PrintName();
void SwapNumbers();
void ArithmeticOperations();
void TemperatureConversion();
void Salesman();
void GeneralAverage();
void SquareCube();
void RectanglesAreaPerimeter();
void CirclesAreaCircumference();
void TrianglesAreaPerimeter();

int main() {
	int Choice;

	do {
		system("cls");
		cout << " This is the Main Menu for all the Sequnence Flowchart Projects!" << endl;
		cout << " Main Menu:" << endl;
		cout << "  0 - Exit!" << endl;
		cout << "  1 - Print Names." << endl;
		cout << "  2 - Swap Numbers." << endl;
		cout << "  3 - Arithmetic Operations." << endl;
		cout << "  4 - Converts Celsius to Fahrenheit & Kelvin." << endl;
		cout << "  5 - Print Salesman Information." << endl;
		cout << "  6 - Calculate the Semester Genaral Average." << endl;
		cout << "  7 - Calculate the Square and Cube of a Box." << endl;
		cout << "  8 - Calculate the Area and Perimeter of a Rectangle." << endl;
		cout << "  9 - Calculate the Area and Circumference of a Circle." << endl;
		cout << " 10 - Calculate the Area and Perimeter of a Triangle." << endl << endl;

		cout << " Enter a Number: ";
		cin >> Choice;

		switch (Choice) {
		case 1:
			system("cls");
			PrintName();
			system("pause");
			break;
		case 2:
			system("cls");
			SwapNumbers();
			system("pause");
			break;
		case 3:
			system("cls");
			ArithmeticOperations();
			system("pause");
			break;
		case 4:
			system("cls");
			TemperatureConversion();
			system("pause");
			break;
		case 5:
			system("cls");
			Salesman();
			system("pause");
			break;
		case 6:
			system("cls");
			GeneralAverage();
			system("pause");
			break;
		case 7:
			system("cls");
			SquareCube();
			system("pause");
			break;
		case 8:
			system("cls");
			RectanglesAreaPerimeter();
			system("pause");
			break;
		case 9:
			system("cls");
			CirclesAreaCircumference();
			system("pause");
			break;
		case 10:
			system("cls");
			TrianglesAreaPerimeter();
			system("pause");
			break;

		case 0:
			cout << " Exited!" << endl << endl;
			break;
		default:
			cout << " Invalid Input!" << endl << endl;
			system("pause");
			system("cls");
			break;
		}
	} while (Choice != 0);
	return 0;
}