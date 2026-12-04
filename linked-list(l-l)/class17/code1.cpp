//find starting node in a loop of a linkedlidt(optimal  approach)using tortoise
#include<bits/stdc++.h>
#include<iostream>
#include<vector>
using namespace std;
struct node{
    public:
    int data;
    node* next;
    node (int val){
        data=val;
        next=nullptr;
    }
    
};
node* findthestartingpoint(node* head){
    node* slow=head;
    node* fast=head;
    while(fast!=nullptr && fast->next!=nullptr){
        fast=fast->next->next;
        slow=slow->next;
        if(slow==fast){
            slow=head;
        
        while(slow!=fast){
            slow=slow->next;
            fast=fast->next;
        }
        return slow;
    }
}
return nullptr;
}
node* buildList(vector<int>& values, int pos) {
    if (values.empty()) return nullptr;
    vector<node*> nodes;
    for (int value : values) {
        nodes.push_back(new node(value));
    }
    for (int index = 0; index + 1 < (int)nodes.size(); index++) {
        nodes[index]->next = nodes[index + 1];
    }
    if (pos >= 0) {
        nodes.back()->next = nodes[pos];
    }

    return nodes[0];
}
// Driver code.
int main() {
    vector<int> values = {3, 2, 0, -4};
    int pos = 1;
    node* head = buildList(values, pos);

    node* answer = findthestartingpoint(head);
 
    if (answer == nullptr) cout << "null";
    else cout << answer->data;
 
    return 0;
}