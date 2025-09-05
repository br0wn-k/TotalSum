// File Name: SumOfTwoNumbers
// Programmer: Kaylee Brown
// Date: September 2025
// Requirements: This program is designed to calculate the total of two variables. 

#include <iostream>
using namespace std;

int main()
{
	double num1, num2, total;
	
	cout << "Please enter your first number: ";
	cin >> num1;

	cout << "Please enter your second number: ";
	cin >> num2;

	total = num1 + num2; 

	cout << "The total of " << num1 << " and " << num2 << " is " << total << "." << endl;

	return 0;
}
