#include <iostream>
using namespace std;

class Calculator {							

public:										

	int firstNumber;						
	int secondNumber;
	int result;
	char operation;							

	void getFirstNumber() {				    
		cout << "Enter First Number: ";		
		cin >> firstNumber;					
	}

	void getSecondNumber() {
		cout << "Enter Second Number: ";
		cin >> secondNumber;
	}

	void getOperation() {
		cout << "Choose operation: (* , / , + , -): ";
		cin >> operation;
	}

	void calculation() {
		if (operation == '*') {
			int result = firstNumber * secondNumber;
			cout << "Result is: " << firstNumber << " x " << secondNumber << " = " << result;

		}
		else if (operation == '/') {
			int result = firstNumber / secondNumber;
			cout << "Result is: " << firstNumber << " / " << secondNumber << " = " << result;
		}

		else if (operation == '+') {
			int result = firstNumber + secondNumber; 
			cout << "Result is: " << firstNumber << " + " << secondNumber << " = " << result;
		}

		else if (operation == '-') {
			int result = firstNumber - secondNumber;
			cout << "Result is: " << firstNumber << " - " << secondNumber << " = " << result;
		}
	}
};

int main() {
	Calculator calculator;

	calculator.getFirstNumber();
	calculator.getSecondNumber();
	calculator.getOperation();
	calculator.calculation();

	return 0;

}