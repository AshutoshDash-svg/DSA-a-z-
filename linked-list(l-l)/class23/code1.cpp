//merge two sorted linked list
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
node* sorttwolinkedlist(node* list1,node* list2){
    node* t1=list1;
    node* t2=list2;
    node* dummynode=new node(-1);
    node* temp=dummynode;
    while(t1!=nullptr && t2!=nullptr){
        if(t1->data<t2->data){
            temp->next=t1;
            temp=t1;
            t1=t1->next;
        }else{
            temp->next=t2;
            temp=t2;
            t2=t2->next;
        }
    }
    if(t1){
        temp->next=t1;
    }else{
        temp->next=t2;
    }
    return dummynode->next;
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
    vector<int> arr1 = {1, 2, 4};
    vector<int> arr2 = {1, 3, 4};
    node* list1 = createList(arr1);
    node* list2 = createList(arr2);
    node* head =sorttwolinkedlist(list1, list2);
    printList(head);
    return 0;
}