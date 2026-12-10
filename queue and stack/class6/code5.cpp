//convert postfix to prefix statement
#include<bits/stdc++.h>
using namespace std;
bool isOperator(char ch){
    return ch=='+' || ch=='-' ||
           ch=='*' || ch=='/' ||
           ch=='%' || ch=='^';
}
string postfixToPrefix(string s){
    stack<string> st;
    for(int i=0; i<s.size(); i++){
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
            if(st.size()<2){
                return "Invalid Expression";
            }
            // First pop = Right operand
            string right=st.top();
            st.pop();
            // Second pop = Left operand
            string left=st.top();
            st.pop();
            // Combine into prefix
            string ans=ch+left+right;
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
    string s="AB+C*";
    cout<<"Postfix: "<<s<<endl;
    cout<<"Prefix: "<<postfixToPrefix(s);
    return 0;
}
