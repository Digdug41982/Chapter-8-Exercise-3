// Chapter 8 Exercise 3.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;

int main()
{
	string romanNumerals[20] = { "I", "II", "III", "IV", "V", "VI", "VII", "VIII", "IX", "X",
		"XI", "XII", "XIII", "XIV", "XV", "XVI", "XVII", "XVIII", "XIX", "XX" };

int number;

cout << "Enter a decimal number between 1 and 20 (0 to quit): ";
cin >> number;

while (number != 0) {
	if (number >= 1 && number <= 20) {
		cout << "The Roman numeral for " << number << " is " << romanNumerals[number - 1] << endl;
	}
	else {
		cout << "Invalid input. Please enter a number between 1 and 20." << endl;
	}
	cout << "Enter a decimal number between 1 and 20 (0 to quit): ";
	cin >> number;
}
cout << "vale, amice." << endl;
return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
