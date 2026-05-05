#include<bits/stdc++.h>
using namespace std;
int precedence(char op){
    if(op == '+' || op == '-') return 1;
    if(op == '*' || op == '/') return 2;
    if(op == '^') return 3;
    return 0;
}
// bool isOperator(char c){
//     return c == '+' || c == '-' || c == '*' || c == '/' || c == '^';
// }

string infixToPostfix(string infix){
    stack<char> st;
    string postfix = "";

    for(char c : infix){
        if(isspace(c)) continue;

        if(isalnum(c)){
            postfix += c;
        }
        else if(c == '('){
            st.push(c);
        }
        else if(c == ')'){
            while(!st.empty() && st.top() != '('){
                postfix += st.top();
                st.pop();
            }
            if(!st.empty()) st.pop();
        }
        else{
            while(!st.empty() && precedence(st.top()) >= precedence(c)){
                postfix += st.top();
                st.pop();
            }
            st.push(c);
        }
    }
    while(!st.empty()){
        postfix += st.top();
        st.pop();
    }
    return postfix ;

}

int main()
{
    freopen("16.input.txt","r",stdin);
    string infix;

    while(getline(cin,infix)){
        string postfix = infixToPostfix(infix);
        cout<<"Postfix : " << postfix <<endl;
    }
    return 0;
}