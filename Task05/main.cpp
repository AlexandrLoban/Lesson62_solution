#include <iostream>
#include <string>
#include "logic.h"
using namespace std;

string convert(int* array, int size) {
	string s = "";
	for (int i = 0; i < size; i++) {
		s += to_string(array[i]) + " ";
	}
	return s;
}

int main() {
	int array[]{ 1, 2, 3, 4, 5, 6, 7, 8, 9 };
	int size = 9;
	cout << "before: \n" << convert(array, size) << endl;
	reverse(array, size);
	cout << "before: \n" << convert(array, size) << endl;



	return 0;
}