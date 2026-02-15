// Chapter 2 Problem 2 (Exercise 10 from Chapter 2)- Distance Per Tank of Gas.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
   // Input
	
	const double Miles_driven = 375; //miles driven
	const double Gallons_of_gas_used = 15; // gas used

	//output
	double MPG = Miles_driven / Gallons_of_gas_used; // mpg


		//process

		cout << endl

		<< "Miles per gallon =" << MPG << endl

		<< endl;
	
	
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
