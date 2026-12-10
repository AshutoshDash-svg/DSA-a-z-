//convert prefix to infix
#include<bits/stdc++.h>
using namespace std;
bool isOperator(char ch){
    return ch=='+' || ch=='-' ||
           ch=='*' || ch=='/' ||
           ch=='^' || ch=='%';
}
string prefixToInfix(string s){
    stack<string> st;
    // Traerse from right to left
    for(int i=s.size()-1; i>=0; i--){
        char ch=s[i];
        // Ignore spaces
        if(isspace(ch)){
            continue;
        }
        // Operand
        if(isalnum(ch)){
            st.push(string(1,ch));
        }
        // Operator
        else if(isOperator(ch)){
            // Check stack size
            if(st.size()<2){
                return "Invalid Expression";
            }
            // First pop = Left operand
            string left=st.top();
            st.pop();
            // Second pop = Right operand
            string right=st.top();
            st.pop();
            // Combine expressions
            string ans="("+left+ch+right+")";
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
    string s="*+ABC";
    cout<<"Prefix: "<<s<<endl;
    cout<<"Infix: "<<prefixToInfix(s);
    return 0;
}
