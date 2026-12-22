#include <iostream>
#include <string>
#include "logic.h"
using namespace std;

int main() {
	int size;

	do {
		cout << "Input the size of array: ";
		cin >> size;
	} while (size <= 0);

	int* array = new int[size];

	cout << "input elements: ";
	for (int i = 0; i < size; i++)
	{
		cin >> *(array + i);
	}


	int count = count_even_elenents(array, size);

	cout << "Number of even elements is " << count << endl;
	delete[] array;
	return 0;
}