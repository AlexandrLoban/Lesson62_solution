#include "logic.h"

int recursion(int index) {
	if (index <= 2) {
		return index - 1;
	}

	return recursion(index - 1) + recursion(index - 2);


}

int fibonachi(int index) {
	if (index < 1) {
		return -1;
	}


	return recursion(index);
}