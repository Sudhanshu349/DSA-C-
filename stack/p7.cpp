//valid parenthesis
#include <iostream>
#include <stack>
#include <string>
using namespace std;

bool isValid(string str) {//O(n)
    stack<char> s;
    for (int i = 0; i < str.size(); i++) {
        char ch = str[i];
        if (ch == '(' || ch == '{' || ch == '[') {
            s.push(ch);
        } else { // 
            if (s.empty()) {
                return false;
            }
            char top = s.top();
            // Check if the brackets match
            if ((top == '(' && ch == ')') ||
                (top == '[' && ch == ']') ||
                (top == '{' && ch == '}')) {
                s.pop();
            } else {
                return false;
            }
        }
    }
    
    return s.empty();
}

int main() {
    string str1 = "([{])";   // Invalid: false
    string str2 = "([{}])";  // Valid: true

    cout << isValid(str1) << endl;
    cout << isValid(str2) << endl;

    return 0;
}
