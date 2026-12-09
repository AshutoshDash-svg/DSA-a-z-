//impliment queue using linked list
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
node* start=nullptr;
node* last=nullptr;
int cnt=0;
void push(int val){
    node* temp=new node(val);
    if(start==nullptr){
        start=last=temp;
    }else{
        last->next=temp;
        last=temp;
    }
    cnt+=1;
}
int pop(){
    if(start==nullptr){
        return -1;
    }
    node* temp=start;
    int removed=temp->data;
    start=start->next;
    if(start==nullptr){
        last=nullptr;
    }
    delete temp;
    cnt-=1;
    return removed;
}
int top(){
    if(start==nullptr){
        return -1;
    }
    return start->data;
}
int size(){
    return cnt;
};
bool isempty(){
    return start=nullptr;
};
int main() {
    push(10);
    push(20);
    push(30);
    cout << top() << endl;
    cout << pop() << endl;
    cout << top() << endl;
    cout << size() << endl;
    cout << (isempty() ? "true" : "false") << endl;
    return 0;
}