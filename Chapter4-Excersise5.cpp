// Programmer: Isaac Torres
// Date: October 12, 2025
// Program Name: Chapter 4 Exercise 5
// Requirements:
//   Write a progra that calculates and displays a person's BMI (Body Mass Index). Then display if the person in underweight, optimal weight, or overweight


#include <iostream>
using namespace std;

int main()
{
	// Declare variables
	float height, weight, bmi;

	// Get user input
	cout << "Enter your height in inches: ";
	cin >> height;
	cout << "Enter your weight in pounds: ";
	cin >> weight;

	// Calculate BMI
	bmi = weight * (703 / (height * height));

	// Determine weight catergory and output results
	if (bmi < 18.5)
	{
		cout << "Your BMI is " << bmi << ", this means you are underweight." << endl;
	}

	else if (bmi >= 18.5 && bmi <= 24.9)
	{
		cout << "Your BMI is " << bmi << ", this means you are at an optimal weight." << endl;
	}

	else
	{
		cout << "Your BMI is " << bmi << ", this means you are overweight." << endl;
	}

	return 0;
 }