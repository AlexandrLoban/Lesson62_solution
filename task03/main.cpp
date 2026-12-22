#include <iostream>
#include <string>
#include "logic.h"
using namespace std;

int main() {
	int n, s;

	cout << "Input two nums: ";
	cin >> n >> s;

	bool result = equal(n, s);

	cout << (result ? "Yes" : "No") << endl;

	return 0;
}