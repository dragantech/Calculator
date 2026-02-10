#include <iostream>
#include <sstream>
#include <string>
using namespace std;

int main() {

	string input;										// create variable for input
	cout << "Enter the expression: (eg: 5 + 10): ";		// display message to the user
	getline(cin, input);								// read the line


	double firstNumber, secondNumber, result;			// create variables for numbers
	char   operation;									// create variable for operation

	stringstream ss(input);								// create standard string variable

	if (ss >> firstNumber >> operation >> secondNumber) {

		// validate if the operator is valid
		if (operation == '+' || operation == '-' || operation == '*' || operation == '/') {

			cout << "First Number is: "  << firstNumber  << endl;
			cout << "Operator is: "		 << operation << endl;
			cout << "Second Number is: " << secondNumber << endl;
		}

}
	else {

		cout << "Invalid expression";
		return 1;
		
	}


	// calculator logic
	if (operation == '+') {
		result = firstNumber + secondNumber;
	}

	else if (operation == '-') {
		result = firstNumber - secondNumber;
	}

	else if (operation == '*') {
		result = firstNumber * secondNumber;
	}

	else if (operation == '/') {
		result = firstNumber / secondNumber;
	}


	cout << "Final Result is: " << result;

	return 0;

}