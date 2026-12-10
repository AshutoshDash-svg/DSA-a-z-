//convert infix to prefix 
#include<bits/stdc++.h>
#include<iostream>
using namespace std;
int priority(char ch){
    if(ch=='^'){
        return 3;
    }
    if(ch=='*'||ch=='/'||ch=='%'){
        return 2;
    }
    if(ch=='+'||ch=='-'){
        return 1;
    }
    return -1;
}
bool isOperator(char ch) {
    return ch == '+' || ch == '-' ||
           ch == '*' || ch == '/' ||
           ch == '%' || ch == '^';
}
string infixtoprefix(string s){
    stack<char>st;
    string ans="";
    reverse(s.begin(),s.end());
    for(char &ch:s){
        if(ch=='('){
            ch=')';
        }else if(ch==')'){
            ch='(';
        }
    }
    for(char &ch:s){
        if(isalnum(ch)){
            ans+=ch;
        }else if(ch=='('){
            st.push(ch);
        }else if(ch==')'){
            while(!st.empty()&&st.top()!='('){
                ans+=st.top();
                st.pop();
            }
            if(st.empty()){
                return "invalid expression";
                //st.pop();
            }
            st.pop();
        }else if(isOperator(ch)){
            while(!st.empty()&&st.top()!='('&&(
        priority(st.top())>priority(ch)||(
    priority(st.top())==priority(ch)&&ch=='^'))){
        ans+=st.top();
        st.pop();

    }
    st.push(ch);
        }
        else{
            return "invalid expression";
        }
    }
    while(!st.empty()){
        if(st.top()=='('){
            return "invalid expression";
        }
        ans+=st.top();
        st.pop();
    }
    reverse(ans.begin(),ans.end());
    return ans;
}
int main() {
    string s = "2+6*d(k^d)";
    cout << "Infix: " << s << endl;
    cout << "Prefix: " << infixtoprefix(s);
    return 0;
}