//rotatetate linked list in k groups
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
node* findnthnode(node* temp,int k){
    int cnt=1;
    while(temp!=nullptr){
    if(cnt==k){
        return temp;
    }
    cnt++;
    temp=temp->next;
     }
     return temp;
}
node* rotatenode(node* head,int k){
    if(head==nullptr||k==0){
        return head;
    }
    node* tail=head;
    int len=1;
    while(tail->next!=nullptr){
        tail=tail->next;
        len+=1;
    }
    if(k%len==0){
        return head;
    }
    k=k%len;
    tail->next=head;
    node* newlastnode=findnthnode(head,len-k);
    head=newlastnode->next;
    newlastnode->next=nullptr;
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
    int k = 20;
    node* head = buildList(values);
    node* answer = rotatenode(head, k);
    printList(answer);
    return 0;
}