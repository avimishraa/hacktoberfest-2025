#include <iostream>
#include <stack>
using namespace std;

bool isValid(string s) {
    stack<char> st;

    for (char c : s) {
        // Push opening brackets
        if (c == '(' || c == '{' || c == '[') {
            st.push(c);
        }
        // Check closing brackets
        else {
            if (st.empty()) return false;

            char top = st.top();
            st.pop();

            if ((c == ')' && top != '(') ||
                (c == '}' && top != '{') ||
                (c == ']' && top != '[')) {
                return false;
            }
        }
    }

    // If stack is empty → all matched
    return st.empty();
}

int main() {
    string s;
    cout << "Enter a string of brackets: ";
    cin >> s;

    if (isValid(s))
        cout << "Valid Parentheses ✅\n";
    else
        cout << "Invalid Parentheses ❌\n";

    return 0;
}
