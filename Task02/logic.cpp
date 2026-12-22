#include "logic.h"

int recursion(int num) {
	if (num < 10) {
		return 1;
	}

	return recursion(num / 10) + 1;
}

int count_digit(int num) {
	num = num < 0 ? -num : num;

	return recursion(num);
}