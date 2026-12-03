//detect a loop in a linked list(optimal approach)
#include<bits/stdc++.h>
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
bool detectcycle(node* head){
    node* slow=head;
    node* fast=head;
    while(fast!=NULL && fast->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;
        if(slow==fast){
            return true;
        }
    }
    return false;
};
// Create Linked List
node* createList(vector<int>& arr, int pos) {
    if (arr.empty()) return nullptr;
    node* head = new node(arr[0]);
    node* tail = head;
    node* loopNode = (pos == 0) ? head : nullptr;
    for (int i = 1; i < arr.size(); i++) {
        tail->next = new node(arr[i]);
        tail = tail->next;

        if (i == pos) {
            loopNode = tail;
        }
    }
    if (pos != -1) {
        tail->next = loopNode;
    }
    return head;
}
int main(){
    vector<int> arr = {3, 2, 0, -4};
    int pos=1;
    node* head = createList(arr,pos);
    if (detectcycle(head)) {
        cout << "true - Cycle detected";
    }
    else {
        cout << "false - No cycle";
    }
    return 0;
}