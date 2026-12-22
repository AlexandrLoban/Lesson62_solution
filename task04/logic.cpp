#include"logic.h"

int recursion(int* array, int size) {
	if (size == 1) {
		return array[0] % 2 == 0 ? 1 : 0;
	}

	size--;
	return recursion(array, size) + (array[size] % 2 == 0 ? 1 : 0);
}

int count_even_elenents(int* array, int size) {
	if (size <= 0 or array == nullptr) {
		return size - 1;
	}


	return recursion(array, size);
}