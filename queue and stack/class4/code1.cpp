//implement stack using queue
//stack=LIFO
//queue=FIFO
#include<bits/stdc++.h>
#include<iostream>
#include<vector>
using namespace std;
struct node{
    int data;
    node* next;
    node(int val){
        data=val;
        next=nullptr;
    }
};
queue<int>q;
void push(int val){
    q.push(val);
    int n=q.size();
    for(int i=0;i<n-1;i++){
        q.push(q.front());
        q.pop();
    }
};
int pop(){
    if(q.empty()){
        return -1;
    }
    int val=q.front();
    q.pop();
    return val;
}
int top(){
    if(q.empty()){
        return -1;
    }
    return q.front();
}
bool empty(){
    return q.empty();
}
int size(){
    return q.size();
}
int main() {
    push(10);
    push(20);
    push(30);
    cout << top() << endl;
    cout << pop() << endl;
    cout << top() << endl;
    cout << size() << endl;
    cout << (empty() ? "true" : "false") << endl;
    return 0;
}