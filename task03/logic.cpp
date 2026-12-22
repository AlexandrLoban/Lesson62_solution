#include "logic.h"

bool recursion(int n, int s) {
	//base case
	if (n < 10 and n == s) {
		return n == s;
	}

	//recursion case
	int digit = n % 10;
	return recursion(n / 10, s - digit);
}

bool equal(int n, int s) {
	if (n < 1 or s < 1) {
		return false;
	}

	return recursion(n, s);
}