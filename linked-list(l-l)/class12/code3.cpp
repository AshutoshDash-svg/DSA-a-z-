//find the comon inersection point of the two given linkedlist optimal approach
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
node* findintersection(node* firsthead,node* secondhead){
    if(firsthead==NULL || secondhead==NULL){
        return NULL;
    }
    node* temp1=firsthead;
    node* temp2=secondhead;
    while(temp1!=temp2){
        temp1=temp1->next;
        temp2=temp2->next;
        if(temp1==temp2){
            return temp1;
        }
        if(temp1==NULL){
            temp1=secondhead;
        }
        else if(temp2==NULL){
            temp2=firsthead;
        }
    }
    return temp1;
}
// Create linked list
node* createList(vector<int> values) {
    if(values.empty()) return NULL;
    node* head = new node(values[0]);
    node* tail = head;
    for(int i = 1; i < values.size(); i++) {
        tail->next = new node(values[i]);
        tail = tail->next;
    }
    return head;
}
void appendShared(node* head, node* shared) {
    node* tail = head;
    while(tail->next != NULL) {
        tail = tail->next;
    }
    tail->next = shared;
}
int main() {
    vector<int> a = {4, 1};
    vector<int> b = {5, 6, 1};
    vector<int> common = {8, 4, 5};
    node* headA = createList(a);
    node* headB = createList(b);
    node* shared = createList(common);
    appendShared(headA, shared);
    appendShared(headB, shared);
    node* answer = findintersection(headA, headB);
    if(answer != NULL) {
        cout << "Intersection Point: " << answer->data << endl;
    }
    else {
        cout << "No Intersection Found" << endl;
    }
    return 0;
}