//reverse node in k-groups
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
node* reverseLL(node* head) {
    node* prev = nullptr;
    node* temp = head;
    while (temp != nullptr) {
        node* front = temp->next;
        temp->next = prev;
        prev = temp;
        temp = front;
    }
    return prev;
}
node* findthekthnode(node* temp,int k){
    k-=1;
    while(temp!=nullptr&&k>0){
        k--;
        temp=temp->next;
    }
    return temp;
}
node* kreverse(node* head,int k){
    node* temp=head;
    node* prevlast=nullptr;
    while(temp!=nullptr){
        node* kthnode=findthekthnode(temp,k);
        if(kthnode==nullptr){
            if(prevlast){
                prevlast->next=temp;
                
            }
            break;
        }
        node* nextnode=kthnode->next;
        kthnode->next=nullptr;
        reverseLL(temp);
        if(temp==head){
            head=kthnode;
        }else{
            prevlast->next=kthnode;
        }
        prevlast=temp;
        temp=nextnode;

    }
    return head;
}
// Build a linked list from values.
node* buildList(vector<int>& values) {
    node* dummy = new node(0);
    node* tail = dummy;

    for (int value : values) {
        tail->next = new node(value);
        tail = tail->next;
    }

    return dummy->next;
}
// Print a linked list.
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
    vector<int> values = {1, 2, 3, 4, 5, 6};
    int k = 3;
    node* head = buildList(values);
    node* answer = kreverse(head, k);
    printList(answer);
    return 0;
}