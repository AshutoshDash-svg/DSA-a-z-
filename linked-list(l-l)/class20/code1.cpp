//remove all the duplicates from a sorted double linked list
#include<iostream>
#include<vector>
using namespace std;
struct node{
    int data;
    node* next;
    node* prev;
    node(int val){
        data=val;
        next=nullptr;
        prev=nullptr;
    }
};
node* findduplicate(node* head){
    node* temp=head;
    while(temp!=nullptr&&temp->next!=nullptr){
       node* nextnode=temp->next;
       while(nextnode!=nullptr&&nextnode->data==temp->data){
        node* duplicate=nextnode;
        nextnode=nextnode->next;
        delete duplicate;
       }
       temp->next=nextnode;
       if(nextnode!=nullptr){
        nextnode->prev=temp;
       }
       temp=temp->next;
    }
    return head;
}
// Creates a doubly linked list from the given array.
node* createList(vector<int>& arr) {
    if (arr.empty()) {
        return nullptr;
    }
 
    node* head = new node(arr[0]);
    node* tail = head;
 
    for (int index = 1; index < (int)arr.size(); index++) {
        node* newnode = new node(arr[index]);
 
        tail->next = newnode;
        newnode->prev = tail;
 
        tail = newnode;
    }
 
    return head;
}
 
// Prints the doubly linked list from head to tail.
void printList(node* head) {
    node* current = head;
 
    while (current != nullptr) {
        cout << current->data;
 
        if (current->next != nullptr) {
            cout << " ";
        }
 
        current = current->next;
    }
}
// Driver code.
int main() {
    vector<int> arr = {1, 1, 2, 2, 3, 4, 4};
    node* head = createList(arr);
    head = findduplicate(head);
    printList(head);
    return 0;
}