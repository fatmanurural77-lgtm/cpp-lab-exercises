#include <iostream>
#include <vector>
#include <list>
#include <forward_list>

using namespace std;

void TwoDArray();
bool palindrome(list<int>& l);
void vectorr();
void ArrandList();
void Doublelinkedlist();
void Singlelinkedlist();

int main() {
    
	ArrandList();
	TwoDArray();

    list<int> testList = { 1, 2, 3, 2, 1 };
    cout << "Checking list for palindrome: ";
    for (int x : testList) cout << x << " ";
    cout << endl;


	if (palindrome(testList)) {
		cout << "The linked list is a palindrome." << endl;
	} else {
		cout << "The linked list is not a palindrome." << endl;
	}
	cout << endl;

	vectorr();

	Singlelinkedlist();
	Doublelinkedlist();

	return 0;
}
void ArrandList() {
    int n = 4;

    vector<int> v;
    for (int i = 0; i <= n; i++) v.push_back(i);
    for (int i = 0; i <= n; i++) {
        cout << "&X[" << i << "] = " << &v[i] << endl;
    }

	list<int> l;
    for (int i = 0; i <= n; i++) l.push_back(i);
    int idx = 0;
    for (auto it = l.begin(); it != l.end(); ++it) {
        cout << "&X[" << idx++ << "] = " << &(*it) << endl;
    }
    cout << endl;
}

void TwoDArray() {
    int arr[3][3];

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << "&X[" << i << "][" << j << "] = " << &arr[i][j] << endl;
        }
        cout << endl;
    }
    cout << "Total memory used: " << sizeof(arr) << " bytes\n" << endl;
}


bool palindrome(list<int>& l) {
    if (l.empty()) {
        return true;
    }
    auto front = l.begin();
    auto back = --l.end();

    while (front != back) {
        if (*front != *back) return false;
        ++front;
        if (front == back) break;
        --back;
    }
    return true;
}

void vectorr() {
	std::vector<int> v = { 0,1,2,3,4 };

	cout << "Size of vector is:" << v.size() << endl;
	cout << "Vector elements are given below:" << endl;
	for (int x : v) cout << x << " ";
	cout << endl;

	v.insert(v.begin(), 20);
	cout << "Size of vector is:" << v.size() << endl;
	cout << "Updated Vector elements are given below:" << endl;
	for (int x : v) cout << x << " ";
	cout << endl;

	cout << "Output of reverse array: " << endl;
	for (auto it = v.rbegin(); it != v.rend(); it++) {
        cout << *it << " ";
	}
	cout << endl;

	v.pop_back();
	cout << "Output of after remove last array element" << endl;
	for (int x : v) cout << x << " ";
	cout << endl;


} 

void Doublelinkedlist() {
    list<int> L1 = { 1, 3, 5, 7 };
    list<int> L2 = { 2, 3, 6, 8 };
    list<int> result; 
    int common = 0;

    auto tmp1 = L1.begin(); 
    auto tmp2 = L2.begin(); 

    while (tmp1 != L1.end() && tmp2 != L2.end()) {
        if (*tmp1 < *tmp2) {
            result.push_back(*tmp1);
            tmp1++;
        }
        else if (*tmp2 < *tmp1) {
            result.push_back(*tmp2);
            tmp2++;
        }
        else {
            result.push_back(*tmp1);
			common++;
            tmp1++;
            tmp2++;
        }
    }

    while (tmp1 != L1.end()) {
        result.push_back(*tmp1);
        tmp1++;
    }
    while (tmp2 != L2.end()) {
        result.push_back(*tmp2);
        tmp2++;
    }

    cout << "Double Linked List Result: ";
    for (int x : result) cout << x << " ";
	cout << endl;
    cout << "Number of common elements: " << common << endl;
}

void Singlelinkedlist() {
    forward_list<int> L1 = { 1, 3, 5, 7 };
    forward_list<int> L2 = { 2, 3, 6, 8 };
    forward_list<int> result;

    auto tmp1 = L1.begin();
    auto tmp2 = L2.begin();

    while (tmp1 != L1.end() && tmp2 != L2.end()) {
        if (*tmp1 < *tmp2) {
            result.push_front(*tmp1);
            tmp1++;
        }
        else if (*tmp2 < *tmp1) {
            result.push_front(*tmp2);
            tmp2++;
        }
        else {
            result.push_front(*tmp1);
            tmp1++;
            tmp2++;
        }
    }

    while (tmp1 != L1.end()) {
        result.push_front(*tmp1);
        tmp1++;
    }
    while (tmp2 != L2.end()) {
        result.push_front(*tmp2);
        tmp2++;
    }

    result.reverse();

    cout << "Single Linked List Result: ";
    for (int x : result) cout << x << " ";
    cout << endl;
}