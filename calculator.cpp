#include <iostream>
using namespace std;

void banner() {
	cout << " @@@   @@@  @      @@@  @   @ @      @@@  @@@@@  @@@  @@@@  \n";
	cout << "@     @   @ @     @     @   @ @     @   @   @   @   @ @   @ \n";
	cout << "@     @@@@@ @     @     @   @ @     @@@@@   @   @   @ @@@@  \n";
	cout << "@     @   @ @     @     @   @ @     @   @   @   @   @ @  @  \n";
	cout << " @@@  @   @ @@@@@  @@@   @@@  @@@@@ @   @   @    @@@  @   @ \n";
}

int main() {
	double firstNumber = 0;
	double secondNumber = 0;
	double result = 0;
	int operation = 1;

	cout << "\n";
	banner();
	cout << "\n1. Addition\n";
	cout << "2. Subtraction\n";
	cout << "3. Multiplication\n";
	cout << "4. Division\n";
	cout << "Operation: ";
	cin >> operation;

	if (operation < 1 || operation > 4) {
		cout << "Error: invalid operation!\n";
		return 1;
	}

	cout << "\nType first number: ";
	cin >> firstNumber;
	cout << "Type second number: ";
	cin >> secondNumber;

	if (operation == 1) {
		result = firstNumber + secondNumber;
	} else if (operation == 2) {
		result = firstNumber - secondNumber;
	} else if (operation == 3) {
		result = firstNumber * secondNumber;
	} else if (operation == 4) {
		result = firstNumber / secondNumber;
	}
	cout << "Result: " << result << "\n";
	return 0;
}
