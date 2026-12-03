//add 1 in a linkedlist(brutforce approach)
#include<iostream>
#include<vector>
using namespace std;
struct node{
    int data;
    node *next;
    node(int val){
        data=val;
        next=nullptr;
    }
};
int addhelper(node* temp){
    if(temp==nullptr){
        return 1;
    }
    int carry=addhelper(temp->next);
    temp->data+=carry;
    if(temp->data<10){
        return 0;
    }
    temp->data=0;
    return 1;
}
node *addone(node *head){
    int carry=addhelper(head);
    if(carry==1){
        node* newnode=new node(1);
        newnode->next=head;
        head=newnode;

    } 
    return head;
}
// Print linked list
void printList(node* head) {
    while(head != nullptr) {
        cout << head->data;

        if(head->next != nullptr) {
            cout << " -> ";
        }

        head = head->next;
    }
    cout << endl;
} 
int main() {
    node* head = new node(1);
    head->next = new node(2);
    head->next->next = new node(9);
    cout << "Original Linked List: ";
    printList(head);
    head = addone(head);
    cout << "After Adding 1: ";
    printList(head);
    return 0;
}