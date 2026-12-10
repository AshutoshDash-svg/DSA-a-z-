//convert prefix to postfix conversion
#include<bits/stdc++.h>
using namespace std;

bool isOperator(char ch){
    return ch=='+' || ch=='-' ||
           ch=='*' || ch=='/' ||
           ch=='%' || ch=='^';
}

string prefixToPostfix(string s){

    stack<string> st;

    // Traverse right to left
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

            if(st.size()<2){
                return "Invalid Expression";
            }

            // First pop = Left operand
            string left=st.top();
            st.pop();

            // Second pop = Right operand
            string right=st.top();
            st.pop();

            // Combine into postfix
            string ans=left+right+ch;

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

    cout<<"Postfix: "<<prefixToPostfix(s);

    return 0;
}
