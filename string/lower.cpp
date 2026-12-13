#include <bits/stdc++.h>
using namespace std;

bool isValid(const std::string& s) {
    std::stack<char> st;

    for (char c : s) {
        if (c == '(' || c == '{' || c == '[') {
            st.push(c);
        } 
        else {
            if (st.empty()) return false;

            char top = st.top();
            if ((c == ')' && top != '(') ||
                (c == '}' && top != '{') ||
                (c == ']' && top != '[')) {
                return false;
            }
            
            st.pop();
        }
    }

    return st.empty();
}

int main() {
     char ch = 'A';
    char lower = tolower(ch);
    cout << "Lowercase equivalent of " << ch << " is " << lower << std::endl;
    return 0;
    return 0;
}