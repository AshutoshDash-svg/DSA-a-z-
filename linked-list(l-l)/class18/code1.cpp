//dellete the all accurence  according to the key value in dll(optimal approach)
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
node* delletethekeyval(node* head,int key){
    node* current=head;
    
    while(current!=nullptr){
        node* nextnode=current->next;
        if(current->data==key){
            if(current==head){
                head=current->next;
            }
            if(current->prev!=nullptr){
                current->prev->next=current->next;
            }
            if(current->next!=nullptr){
                current->next->prev=current->prev;
            }
            delete current;
        }
        current=nextnode;
    }
    return head;
}
// Builds a doubly linked list from array values.
node* buildList(vector<int>& values) {
    if (values.empty()) {
        return nullptr;
    }
 
    node* head = new node(values[0]);
    node* tail = head;
 
    for (int index = 1; index < (int)values.size(); index++) {
        // Create and attach a new node.
        node* newNode = new node(values[index]);
        tail->next = newNode;
        newNode->prev = tail;
 
        // Move tail forward.
        tail = newNode;
    }
 
    return head;
}
// Prints the doubly linked list.
void printList(node* head) {
    node* current = head;
    while (current != nullptr) {
        cout << current->data << " ";
        current = current->next;
    }

    cout << endl;
}
// Driver code.
int main() {
    vector<int> values = {10, 4, 10, 5, 10};
    int key = 10;
    node* head = buildList(values);
    head = delletethekeyval(head, key);
    printList(head);
    return 0;
}