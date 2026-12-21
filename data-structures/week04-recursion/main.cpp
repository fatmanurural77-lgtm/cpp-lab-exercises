#include <iostream>
#include <vector>

using namespace std;


long long factorial(int n) {

	if (n < 0) return 0;

	if (n == 0 || n == 1) {
		return 1;
	} 
	else {
		return n * factorial(n - 1);
	}
}

long long factorial2(int n) {
	
	if (n < 0) return 0;

	long long result = 1;
	for (int i = 2; i <= n; ++i) {
		result *= i;
	}
	return result;
}

void multiplicationtable(int n) {

	for(int i = 1; i <= 10; i++) {
		cout << n << " x " << i << " = " << n * i << endl;
	}
}

void multiplicationtable2(int n, int m) {

	for (int i = 1; i <= m; i++) {
		cout << n << " x " << i << " = " << n * i << endl;
	}
}

int sumofdigits(int n) {
	if (n < 0) n = -n;

	vector<int> digits;
	do {
		digits.push_back(n % 10);
		n /= 10;
	} while (n != 0);

	int sum = 0;
	cout << "Digits: ";
	for (int i = digits.size() - 1; i >= 0; i--) {
		cout << digits[i];
		if (i > 0) cout << " + ";
		sum += digits[i];
	}
	cout << endl;
	return sum;
}

int staircase(int n, int prev) {

	if (n == 0) {
		return 1;
	}
	if (n < 0) {
		return 0;
	}
	int sum = 0;
	
	for (int step = 1; step <= 3; ++step) {
		if (step != prev) {
			sum += staircase(n - step, step);
			
		}
	}
	return sum;
}

int main() {
	int n, m;
	int prev = 0;


	cout << "Enter an integer:" << endl;
	cin >> n;
	cout << "Enter range:" << endl;
	cin >> m;	

	cout << "Factorial of " << n << " using recursion is " << factorial(n) << endl;
	cout << "Factorial of " << n << " using iteration is " << factorial2(n) << endl;
	multiplicationtable(n);
	multiplicationtable2(n, m);
	int sum = sumofdigits(n);
	cout << "Sum of digits: " << sum << endl;
	int steps;
	cout << "Enter number of steps:" << endl;
	cin >> steps;
	cout << "Number of valid ways:" << staircase(steps, prev) << endl;

}