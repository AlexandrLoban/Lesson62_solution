#include <iostream>
#include <string>
#include "logic.h"
using namespace std;

int main() {
	int number;

	cout << "Input number: ";
	cin >> number;

	cout <<"count result: "<<  count_digit(number) << endl;
	cout << "sum result: " << sum_number_digits(number) << endl;

	return 0;
}