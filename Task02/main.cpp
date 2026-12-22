#include <iostream>
#include <string>
#include "logic.h"
using namespace std;

int main() {
	int number;

	cout << "Input number: ";
	cin >> number;

	cout << count_digit(number) << endl;

	return 0;
}