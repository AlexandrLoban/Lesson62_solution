#include <iostream>
#include <string>
#include "logic.h"
using namespace std;

int main() {
	int index;

	cout << "Input index of fibonachi number: ";
	cin >> index;

	int number = fibonachi(index);

	cout << (number == -1 ? "Error!": to_string(number)) << endl;

	return 0;
}