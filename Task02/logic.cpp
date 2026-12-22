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

int sum(int number) {
	if (number < 10) {
		return number;
	}

	return sum(number / 10) + number % 10;
}

int sum_number_digits(int number) {
	number = (number  < 0 ? -number : number);


	return sum(number);
}