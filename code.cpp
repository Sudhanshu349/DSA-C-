#include <iostream>
#include <string>
using namespace std;

bool isSpecial(char ch) {
    return !(ch >= 'a' && ch <= 'z');
}

int main() {
    string s;
    cout << "Enter";
    getline(cin, s);

    string result = "";
    int i = 0;

    while (i < s.length()) {
        if (isSpecial(s[i])) {
            i++;  
            while (i < s.length() && isSpecial(s[i])) {
                i++;
            }
            if (i < s.length()) i++; 
        } else {
            result += s[i];
            i++;
        }
    }

    cout << "output string " << result << endl;
    return 0;
}
