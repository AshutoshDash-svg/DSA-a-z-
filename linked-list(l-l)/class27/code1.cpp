//clone a linkedlist with next and rendom
#include<bits/stdc++.h>
#include<iostream>
#include<vector>
using namespace std;
struct node{
    int data;
    node* next;
    node* rendom;
    node(int val){
        data=val;
        next=nullptr;
        rendom=nullptr;
    }
};
node* copyrendomlist(node* head){
    if(head==nullptr){
        return nullptr;
    }
    node* current=head;
    while(current!=nullptr){
        node* clonenode=new node(current->data);
        clonenode->next=current->next;
        current->next=clonenode;
        current=clonenode->next;
    }
    current=head;
    while(current!=nullptr){
        if(current->rendom!=nullptr){
            current->next->rendom=current->rendom->next;
        }
        current=current->next->next;
    }
    current=head;
    node* clonehead=current->next;
    while(current!=nullptr){
        node* clonenode=current->next;
        current->next=clonenode->next;
        if(clonenode->next!=nullptr){
            clonenode->next=clonenode->next->next;
        }
        current=current->next;
    }
    return clonehead;
}
// Function creates a linked list and assigns its e pointers.
node* createList(vector<int>& values, vector<int>& randomIndex) {
    if (values.empty()) {
        return nullptr;
    }
    vector<node*> nodes;
    // Create all nodes first so every e-pointer target
    // is available before the links are assigned.
    for (int value : values) {
        nodes.push_back(new node(value));
    }
    // Connect consecutive nodes to form the normal linked-list chain.
    for (int index = 0; index + 1 < (int)nodes.size(); index++) {
        nodes[index]->next = nodes[index + 1];
    }
    // Assign each e pointer using the given target index.
    // A value of -1 means the e pointer remains null.
    for (int index = 0; index < (int)nodes.size(); index++) {
        if (randomIndex[index] != -1) {
            nodes[index]->rendom = nodes[randomIndex[index]];
        }
    }
    return nodes[0];
};
// Function prints each node's data along with its e-pointer index.
void printList(node* head) {
    unordered_map<node*, int> indexMap;
    node* current = head;
    int index = 0;
    // Store the position of every node so each e pointer
    // can be displayed using its corresponding index.
    while (current != nullptr) {
        indexMap[current] = index++;
        current = current->next;
    }
    current = head;
    // Print each node in the format [data, randomIndex].
    while (current != nullptr) {
        int randomIdx = current->rendom
                            ? indexMap[current->rendom]
                            : -1;
        cout << "[" << current->data << "," << randomIdx << "]";
        if (current->next != nullptr) {
            cout << " ";
        }
        current = current->next;
    }
}
// Driver code.
int main() {
    vector<int> values = {7, 13, 11, 10, 1};
    vector<int> randomIndex = {-1, 0, 4, 2, 0};
    node* head = createList(values, randomIndex);
    node* clonedHead = copyrendomlist(head);
    printList(clonedHead);
    return 0;
}