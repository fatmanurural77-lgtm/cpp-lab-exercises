#include <iostream>
#include <string>
#include <stack>
#include <cctype>
using namespace std;

string Infix2Postfix(string &s) {
    stack<char> st;
    string postfix = "";

    for (int i = 0; i < s.length(); i++) {
        char c = s[i];

        if (c == ' ') 
            continue;

        if (isdigit(c)) {
            while (i < s.length() && isdigit(s[i])) {
                postfix += s[i];
                i++;
            }
            i--;
            postfix += ' '; 
        }
        else if (c == '(') {
            st.push(c);
        }
        else if (c == ')') {
            while (!st.empty() && st.top() != '(') {
                postfix += st.top();
                postfix += ' ';
                st.pop();
            }
            if (!st.empty()) st.pop(); 
        }
        else if (c == '*' || c == '/') {
            while (!st.empty() && (st.top() == '*' || st.top() == '/')) {
                postfix += st.top();
                postfix += ' ';
                st.pop();
            }
            st.push(c);
        }
        else if (c == '+' || c == '-') {
            while (!st.empty() && st.top() != '(') {
                postfix += st.top();
                postfix += ' ';
                st.pop();
            }
            st.push(c);
        }
    }

    while (!st.empty()) {
        postfix += st.top();
        postfix += ' ';
        st.pop();
    }

    if (!postfix.empty() && postfix.back() == ' ') postfix.pop_back();
    return postfix;
}

int EvaluatePostfixExpression(string &s) {
    stack<int> st; 

    for (int i = 0; i < s.length(); i++) {
        char c = s[i];

        if (c == ' ') 
            continue;

        if (isdigit(c)) {
            int num = 0;

            while (i < s.length() && isdigit(s[i])) {
                num = num * 10 + (s[i] - '0');
                i++;
            }
            i--;
            st.push(num);
        }
        else if (c == '+' || c == '-' || c == '*' || c == '/') {
            int b = st.top(); 
            st.pop();
            int a = st.top(); 
            st.pop();
            int result = 0;

            switch (c) {
                case '+': 
                result = a + b; 
                break;

                case '-': 
                result = a - b; 
                break;

                case '*': 
                result = a * b; 
                break;

                case '/': 
                result = a / b; 
                break;
            }
            st.push(result);
        }
    }

    return st.top();
}
