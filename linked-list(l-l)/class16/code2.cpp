//dellete the middle of a linkedlist (optimal approach)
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
node* delletethemiddle(node* head){
    if(head==nullptr||head->next==nullptr){
        return nullptr;
    }
    node* slow=head;
    node* fast=head;
    fast=head->next->next;
    while(fast!=nullptr&&fast->next!=nullptr){
        slow=slow->next;
        fast=fast->next->next;
    }
    node* temp=slow->next;
    slow->next=slow->next->next;
    delete temp;
    return head;
}
// Function to create a linked list from an array.
node* createList(vector<int>& arr) {
    if (arr.empty()) return nullptr;
    node* head = new node(arr[0]);
    node* current = head;
    for (int index = 1; index < (int)arr.size(); index++) {
        current->next = new node(arr[index]);
        current = current->next;
    }
    return head;
}
// Function to print linked list values.
void printList(node* head) {
    node* current = head;
    while (current != nullptr) {
        cout << current->data;
        if (current->next != nullptr) cout << " ";
        current = current->next;
    }
}
// Driver code.
int main() {
    vector<int> arr = {1, 2, 3, 4, 5};
    node* head = createList(arr);
    head = delletethemiddle(head);
    printList(head);
    return 0;
}