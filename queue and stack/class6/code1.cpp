//convert infix to postfix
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
string infixtopostfix(string s){
    stack <char>st;
    string ans="";
    for(int i=0;i<s.size();i++){
        char ch=s[i];
        if(isalnum(ch)){
            ans+=ch;
        }
        else if(ch=='('){
            st.push(ch);
        }
        else if(ch==')'){
            while(!st.empty()&&st.top()!='('){
                ans+=st.top();
                st.pop();
            }
            if(!st.empty()){
                st.pop();
            }
        }
        else{
            while(!st.empty()&&st.top()!='('&&
        (priority(st.top())>priority(ch)||
    priority(st.top())==priority(ch)&& ch!='^')){
        ans+=st.top();
        st.pop();
    }
    st.push(ch);
        }
    }
    while(!st.empty()){
        ans+=st.top();
        st.pop();
    }
    return ans;
}
int main(){
    string s="2+6*d(k^d)";
    cout<<"postfix=: "<<infixtopostfix(s);
    return 0;
}
