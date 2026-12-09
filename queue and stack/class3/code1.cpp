//impliment stack using linked list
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
node* topnode=nullptr;
int cnt=0;
void push(int val){
    node* newnode=new node(val);
    newnode->next=topnode;
    topnode=newnode;
    cnt++;
}
int pop(){
    if(topnode==nullptr){
        return -1;
    }
    node* deletenode=topnode;
    int removedval=deletenode->data;
    topnode=topnode->next;
    cnt--;
    delete deletenode;
    return removedval;
}
int peek(){
    if(topnode==nullptr){
        return -1;
    }
    return topnode->data;
}
bool isempty(){
    return topnode==nullptr;
}
int size(){
    return cnt;
}
int main() {
    
    push(10);
    push(20);
    push(30);
 
    cout << peek() << endl;
    cout << pop() << endl;
    cout << peek() << endl;
    cout << size() << endl;
    cout << (isempty() ? "true" : "false") << endl;
 
    return 0;
}
