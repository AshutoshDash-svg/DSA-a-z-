//convert postfix to infix conversion
#include<bits/stdc++.h>
using namespace std;
bool isOperator(char ch){
    return ch=='+' || ch=='-' ||
           ch=='*' || ch=='/' ||
           ch=='^' || ch=='%';
}
string postfixToInfix(string s){
    stack<string> st;
    for(int i=0; i<s.size(); i++){
        char ch=s[i];
        // Ignore spaces
        if(isspace(ch)){
            continue;
        }
        // Operand
        if(isalnum(ch)){
            string temp(1,ch);
            st.push(temp);
        }
        // Operator
        else if(isOperator(ch)){
            // Check stack size
            if(st.size()<2){
                return "Invalid Expression";
            }
            // First pop = Right operand
            string right = st.top();
            st.pop();
            // Second pop = Left operand
            string left = st.top();
            st.pop();
            // Combine both expressions
            string ans = "(" + left + ch + right + ")";
            // Push result back
            st.push(ans);
        }
        else{
            return "Invalid Expression";
        }
    }
    // Exactly one expression must remain
    if(st.size()!=1){
        return "Invalid Expression";
    }
    return st.top();
}
int main(){
    string s = "AB+C*";
    cout<<"Postfix: "<<s<<endl;
    cout<<"Infix: "<<postfixToInfix(s);
    return 0;
}
