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
//diagramatically representation
// 2+6*d(k^d)


// Stack shown from bottom to top.
// Character	  Stack	                  Postfix
// 2	          Empty	                    2
// +	            +	                    2
// 6	            +	                    26
// *	           + *	                    26
// d	           + *	                    26d
// (	           + * (	                26d
// k	           + * (	                26dk
// ^	           + * ( ^	                26dk
// d	           + * ( ^	                26dkd
// )	           + *	                    26dkd^
// End	           Empty	                26dkd^*+



// Final Output
// 26dkd^*+