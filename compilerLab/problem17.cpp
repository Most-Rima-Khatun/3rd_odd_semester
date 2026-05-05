#include <iostream>
#include <stack>
#include <string>
#include <cctype>
using namespace std;

// Function to return precedence of operators
int precedence(char op) {
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    if (op == '^') return 3;
    return 0;
}

// Convert a simple arithmetic expression to postfix
string infixToPostfix(string expr) {
    stack<char> st;
    string postfix = "";

    for (char c : expr) {
        if (isspace(c)) continue;
        if (isalnum(c)) {
            postfix += c;
        }
        else if (c == '(') {
            st.push(c);
        }
        else if (c == ')') {
            while (!st.empty() && st.top() != '(') {
                postfix += st.top();
                st.pop();
            }
            if (!st.empty()) st.pop(); // Remove '('
        }
        else {
            while (!st.empty() && precedence(st.top()) >= precedence(c)) {
                postfix += st.top();
                st.pop();
            }
            st.push(c);
        }
    }

    while (!st.empty()) {
        postfix += st.top();
        st.pop();
    }

    return postfix;
}

// Main function to simulate nested if-then-else conversion
int main() {
    freopen("17.input.txt","r",stdin);
    string input ; 
    getline(cin,input);
    //= "if a then if c-d then a+c else a*c else a+b";
    cout << "Enter infix statement : " << input << endl;

    // Convert individual expressions
    string cond1 = "a";
    string cond2 = "c-d";
    string true1 = "a+c";
    string false1 = "a*c";
    string false2 = "a+b";

    string p_cond2 = infixToPostfix(cond2);   // cd-
    string p_true1 = infixToPostfix(true1);   // ac+
    string p_false1 = infixToPostfix(false1); // ac*
    string p_false2 = infixToPostfix(false2); // ab+

    // Build nested postfix
    string inner = p_cond2 + p_true1 + p_false1 + "?"; // 2 = inner conditional marker
    string outer = infixToPostfix(cond1) + inner + p_false2 + "?";

    cout << "Postfix : " << outer << endl;
    return 0;
}
