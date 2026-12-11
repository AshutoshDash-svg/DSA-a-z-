//brutforce approach for the min stack
#include<algorithm>
#include<bits/stdc++.h>
using namespace std;
stack<pair<int,int>> st;
void push(int val){
    int Min=val;
    if(!st.empty()){
        Min=min(val,st.top().second);
    }
    st.push({val,Min});
}
void pop(){
    st.pop();
}
int top(){
    return st.top().first;
}
int getmin(){
    return st.top().second;
}
int main() {

    push(5);
    push(3);
    push(7);
    push(2);
    cout << "Top element: " << top() << endl;
    cout << "Minimum element: " << getmin() << endl;
    pop();
    cout << "After pop:" << endl;
    cout << "Top element: " << top() << endl;
    cout << "Minimum element: " << getmin() << endl;
    return 0;
}