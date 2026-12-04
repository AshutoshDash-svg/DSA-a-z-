//find the pairs with the given sum in dll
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
node* findtail(node* head){
    node* tail=head;
    while(tail->next!=nullptr){
        tail=tail->next;
    }
    return tail;
}
vector<pair<int,int>>findthepair(node* head,int sum){
    vector<pair<int,int>>ans;
    if(head==NULL){
        return ans;
    }
    node*temp1=head;
    node* temp2=findtail(head);
    while(temp1->data<temp2->data){
        if(temp1->data+temp2->data==sum){
            ans.push_back({temp1->data,temp2->data});
            temp1=temp1->next;
            temp2=temp2->prev;
        }else if(temp1->data+temp2->data<sum){
            temp1=temp1->next;
        }else{
            temp2=temp2->prev;
        }
    }
    return ans;
}

// Build a doubly linked list from array values.
node* buildList(vector<int>& values) {
    if (values.empty()) {
        return nullptr;
    }
 
    node* head = new node(values[0]);
    node* tail = head;
 
    for (int index = 1; index < (int)values.size(); index++) {
        node* newnode = new node(values[index]);
        tail->next = newnode;
        newnode->prev = tail;
        tail = newnode;
    }
    return head;
}
// Driver code with a fixed sample.
int main() {
    vector<int> values = {1, 2, 4, 5, 6, 8};
    int target = 7;
    node* head = buildList(values);
    vector<pair<int, int>> result =findthepair(head, target);
 
    for (auto pairValue : result) {
        cout << pairValue.first << " " << pairValue.second << endl;
    }
    return 0;
}
 
