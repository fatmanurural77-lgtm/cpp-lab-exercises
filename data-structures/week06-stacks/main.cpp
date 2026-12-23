#include <iostream>
#include <stack>
#include <string>

using namespace std;

void printLIFO(stack<int> s) {

	while (!s.empty()) {
		cout << s.top() << " ";
		s.pop();
	}
	cout << endl;
}

void printFIFO(stack<int> s) {
	if (s.empty()) {
		return;
	}
	int x = s.top();
	s.pop();
	printFIFO(s);
	cout << x << " ";
}

void sortStack(stack<int>& s) {
	stack<int> temp;

	while (!s.empty()) {
		int x = s.top();
		s.pop();

		while (!temp.empty() && temp.top() > x) {
			s.push(temp.top());
			temp.pop();
		}

		temp.push(x);
	}

	while (!temp.empty()) {
		s.push(temp.top());
		temp.pop();
	}
}


bool palindrome(string str) {
	stack<char> s;

	for (size_t i = 0; i < str.length(); i++) {
		s.push(str[i]);
	}

	for (size_t i = 0; i < str.length(); i++) {
		char topChar = s.top();
		s.pop();

		if (str[i] != topChar) {
			return false;
		}
	}

	return true;
}

bool paranthesis(string exp) {
	stack<char> p;

	for (size_t i = 0; i < exp.length(); i++) {
		if (exp[i] == '(' || exp[i] == '{' || exp[i] == '[') {
			p.push(exp[i]);
		}
		else if (exp[i] == ')' || exp[i] == '}' || exp[i] == ']') {

			if (p.empty()) {
				return false;
			}

			if ((exp[i] == ')' && p.top() == '(') ||
				(exp[i] == '}' && p.top() == '{') ||
				(exp[i] == ']' && p.top() == '[')) {

				p.pop();
			}
			else {
				return false;
			}
		}
	}

	return p.empty();
}

int main() {
	stack<int> s;

	if (s.empty()) 
		cout << "Stack is empty" << endl;

	s.push(21);
	s.push(22);
	s.push(24);
	s.push(25);

	printLIFO(s);
	printFIFO(s);
	cout << endl;

	s.pop();
	s.pop();

	sortStack(s);
	printFIFO(s);
	cout << endl;

	cout << "enter a string to check if it is a palindrome: ";
	string str;
	cin >> str;

	if(palindrome(str)) {
		cout << str << " is a palindrome" << endl;
	} else {
		cout << str << " is not a palindrome" << endl;
	}

	paranthesis("((a+b)*(c-d))") ? cout << "Balanced" << endl : cout << "Not Balanced" << endl;

}