#include <iostream>
#include <limits>
#include <queue>

using namespace std;

const int Max_Size = 10;

queue<int> q;

void clearInput() {
	cin.clear();
	cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

void enqueue() {
	int value;
	cout << "Enqueue Operation" << endl;
	if (q.size() == Max_Size) {
		cout << "Queue is full. Cannot enqueue." << endl;
		return;
	}
	cout << "Enter an item to Enqueue in the Queue: ";
	if (!(cin >> value)) {
		cout << "Please enter a number." << endl;
		if (!cin.eof()) {
			clearInput();
		}
		return;
	}
	q.push(value);
}

void dequeue() {
	cout << "Dequeue Operation" << endl;
	if (!q.empty()) {
		q.pop();
	}
	else {
		cout << "Queue is empty. Cannot dequeue." << endl;
	}
}

void isEmpty() {
	if (q.empty()) {
		cout << "Queue is empty." << endl;
	}
	else {
		cout << "Queue is not empty." << endl;
	}
}

void isFull() {
	if (q.size() == Max_Size) {
		cout << "Queue is full." << endl;
	}
	else {
		cout << "Queue is not full." << endl;
	}
}

void count() {
	cout << "Count Operation" << endl;
	cout << "Number of items in the Queue: " << q.size() << endl;
}

void display() {
	cout << "Display Operation" << endl;
	if (q.empty()) {
		cout << "Queue is empty." << endl;
	}
	else {
		queue<int> temp = q;
		while (!temp.empty()) {
			cout << temp.front() << " ";
			temp.pop();
		}
		cout << endl;
	}
}


int main() {
	int option = 1;
	while (option != 0) {
		
		cout << "What Operation Do You Want to Perform? Select Option Number. Enter 0 to Exit." << endl;
		cout << "1. Enqueue()" << endl;
		cout << "2. Dequeue()" << endl;
		cout << "3. IsEmpty()" << endl;
		cout << "4. IsFull()" << endl;
		cout << "5. Count()" << endl;
		cout << "6. Display()" << endl;
		cout << "7. Clear Screen" << endl;

		if (!(cin >> option)) {
			if (cin.eof()) {
				break;
			}
			clearInput();
			option = -1;
		}

		switch (option) {
		case 0:
			break;
		case 1:
			enqueue();
			break;
		case 2:
			dequeue();
			break;
		case 3:
			isEmpty();
			break;
		case 4:
			isFull();
			break;
		case 5:
			count();
			break;
		case 6:
			display();
			break;
		case 7:
			cout << "\033[2J\033[H";
			break;

		default:
			cout << "Invalid Option" << endl;
			break;
		}
	}
	return 0;
}
