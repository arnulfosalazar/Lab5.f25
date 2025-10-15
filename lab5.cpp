/////////////////////////////////////////////////////////////////////
// Name: Arnulfo Salazar III
// Date: 10/15/2025
// Class: CSCI 1470.04
// Semester: Fall 2025
// CSCI 1470 Instructor: Dr. Jonatan Reyes
// Program Description: Calculates users BMI using their height and weight as inputs
/////////////////////////////////////////////////////////////////////

#include <iostream>
#include <cmath>
#include <iomanip>
#include <cctype>

using namespace std;

int main() {
	//gathering input and checking for validity
	int weight;
	float height;
	cout << "Enter your weight in kilograms: ";
	cin >> weight;

	if (weight <= 0) {
		cerr << "ERROR: the value entered is invalid." << endl;
		return 1;
	}

	cout << "Enter your height in meters: ";
	cin >> height;
	
	if (height <= 0) {
		cerr << "ERROR: the value entered is invalid." << endl;
		return 1;
	}

	//calculate for bmi
	float bmi = weight / pow(height, 2);
	cout << "Your BMI is: " << fixed << setprecision(2) << showpoint << bmi << endl;

	//use bmi to find and output category
	if (bmi < 18.5) {
		cout << "Your BMI category is: Underweight";
	}
	if (bmi >= 18.5 && bmi <= 24.9) {
		cout << "Your BMI category is: Normal weight";
	}
	if (bmi >= 25 && bmi <= 29.9) {
		cout << "Your BMI category is: Overweight";
	}
	if (bmi > 30) {
		cout << "Your BMI category is: Obese";
	}

	return 0;
}

