#include "logic.h"

void recursion(int* array, int first, int last) {
	if (first >= last) {
		return;
	}

	int t = array[first];
	array[first] = array[last];
	array[last] = t;
	recursion(array, first + 1, last - 1);
}

void reverse(int* array, int size) {
	if (array == nullptr or size <= 0) {
		return;
	}

	recursion(array, 0, size - 1);

}